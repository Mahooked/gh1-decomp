#!/usr/bin/env python3
"""Attempt to decompile simple asm-stub functions into byte-matching C.

Handles leaf functions (no branches/calls) with a small body of loads, stores,
global-address arithmetic, simple arithmetic, and pointer/int returns.
Generates candidate C, compiles with the original toolchain and checks byte
equality against the retail image.
"""
from __future__ import annotations

import argparse
import functools
import itertools
import re
from pathlib import Path

from ee_gcc import DEFAULT_FLAGS, compile_c
from compare import compare, load_symbol_values

ROOT = Path(__file__).resolve().parent.parent
ROM = ROOT / "build" / "SLUS_212.24.rom"
ASM_DIR = ROOT / "asm" / "cod"
SRC_DIR = ROOT / "src" / "cod"
OUT_DIR = ROOT / "build" / "decomp_try"
SCE_LIST = ROOT / "matched_sce.txt"

BRANCH_MNEMS = {
    'b','beq','bne','bltz','bgtz','blez','bgez','bltzal','bgezal',
    'beql','bnel','blezl','bgtzl','bltzl','bgezl','beqz','bnez',
    'bc1t','bc1f','bc1tl','bc1fl','j','jal','jalr','syscall','cvt.s.w',
    'mtc1','mfc1','add.s','sub.s','mul.s','div.s','mov.s','c.lt.s','c.eq.s',
}

INST_RE = re.compile(r'/\*\s+([0-9A-F]+)\s+([0-9A-F]+)\s+([0-9A-F]+)\s*\*/\s+(\S+)\s*(.*)')
MEM_RE = re.compile(r'(\$\w+),\s*(0x[0-9A-Fa-f]+|-?\d+)\(\$(\w+)\)')

ARG_REGS = ['a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3']


def parse_insts(name):
    t = (ASM_DIR / f"{name}.s").read_text(errors='replace')
    return [(m.group(4).strip(), m.group(5).strip())
            for line in t.splitlines() if (m := INST_RE.search(line))]


@functools.lru_cache(maxsize=1)
def load_symbol_values_cached():
    return load_symbol_values()


def addr_of(name):
    for line in (ROOT / "symbol_addrs.txt").read_text().splitlines():
        m = re.match(r'^(\S+)\s*=\s*(0x[0-9A-Fa-f]+)', line.strip())
        if m and m.group(1) == name:
            return int(m.group(2), 16)
    return None


def size_of(name):
    t = (ASM_DIR / f"{name}.s").read_text(errors='replace')
    m = re.search(r'nonmatching\s+\S+,\s*(0x[0-9A-Fa-f]+)', t)
    return int(m.group(1), 16) if m else None


def reg(s):
    return s.strip().lstrip('$')


def detect_frame(insts):
    """Return stack-frame size for the common addiu/sp prologue/epilogue."""
    if not insts:
        return None
    m, o = insts[0]
    if m != 'addiu':
        return None
    fm = re.match(r'\$sp,\s*\$sp,\s*-(0x[0-9A-Fa-f]+|\d+)', o)
    if not fm:
        return None
    size = int(fm.group(1), 0)
    for m2, o2 in insts:
        if m2 == 'addiu':
            em = re.match(r'\$sp,\s*\$sp,\s*(0x[0-9A-Fa-f]+|\d+)', o2)
            if em and int(em.group(1), 0) == size:
                return size
    return None


def strip_prologue(insts):
    body = []
    for m, o in insts:
        if m in ('jr', 'nop'):
            continue
        if m == 'addiu' and re.match(r'\$sp,\s*\$sp,', o):
            continue
        if m == 'daddu' and re.search(r'\$sp.*\$zero|\$zero.*\$sp', o):
            continue
        if m in ('sq', 'lq', 'sd', 'ld') and '$sp' in o:
            continue
        body.append((m, o))
    return body


def val_expr(regname, arg_regs, globals_, loads):
    """Convert a register value to a C expression, if possible."""
    r = reg(regname)
    if r == 'zero':
        return ('const', '0')
    if r in arg_regs:
        return ('arg', arg_regs.index(r))
    if r in loads:
        return ('load', loads[r])
    if r in globals_:
        return ('global', globals_[r])
    return ('reg', r)


def analyze_body(body, arg_regs):
    """Analyze body instructions into semantic groups.

    Returns (stores, ret_expr, externs, other_insts) or None if unsupported.
    """
    # Step 1: find lui/addiu global address computations (may be interleaved)
    globals_ = {}
    lui_map = {}
    for m, o in body:
        lm = re.match(r'(\$\w+),\s*%hi\((\w+)\)', o)
        if m == 'lui' and lm:
            lui_map[reg(lm.group(1))] = lm.group(2)
        elif m == 'addiu':
            am = re.match(r'(\$\w+),\s*(\$\w+),\s*%lo\((\w+)\)', o)
            if am and reg(am.group(2)) in lui_map and reg(am.group(2)) == reg(am.group(1)):
                if lui_map[reg(am.group(2))] == am.group(3):
                    globals_[reg(am.group(1))] = am.group(3)

    # Step 2: process instructions in order, tracking loads and simple ops
    loads = {}       # reg -> ('mem', base_reg, off, width, signed) or ('global', sym)
    stores = []      # (base_reg, off, val_descriptor, width)
    ret_expr = None
    other = []
    known_ops = set()

    for m, o in body:
        # Skip lui/addiu that computed globals
        if m == 'lui':
            lm = re.match(r'(\$\w+),\s*%hi\((\w+)\)', o)
            if lm and reg(lm.group(1)) in globals_:
                continue
        if m == 'addiu':
            am = re.match(r'(\$\w+),\s*(\$\w+),\s*%lo\((\w+)\)', o)
            if am and reg(am.group(1)) in globals_:
                continue

        # Loads
        if m in ('lw','lh','lhu','lb','lbu'):
            mm = MEM_RE.match(o)
            if mm:
                dst, off, base = reg(mm.group(1)), int(mm.group(2),0), reg(mm.group(3))
                width = {'lw':4,'lh':2,'lhu':2,'lb':1,'lbu':1}[m]
                loads[dst] = ('mem', base, off, width, m in ('lh','lb'))
                continue
        if m == 'lwc1':
            mm = MEM_RE.match(o)
            if mm:
                dst, off, base = reg(mm.group(1)), int(mm.group(2),0), reg(mm.group(3))
                loads[dst] = ('mem', base, off, 4, False)
                continue
        # Load from global: lw $v0, %lo(SYM)($v1) where $v1 = &SYM
        gl = re.match(r'(\$\w+),\s*%lo\((\w+)\)\(\$(\w+)\)', o)
        if m == 'lw' and gl:
            dst, sym, base = reg(gl.group(1)), gl.group(2), reg(gl.group(3))
            if base in globals_ and globals_[base] == sym:
                loads[dst] = ('global', sym)
                continue

        # Stores
        if m in ('sw','sh','sb','swc1'):
            mm = MEM_RE.match(o)
            if mm:
                val, off, base = reg(mm.group(1)), int(mm.group(2),0), reg(mm.group(3))
                width = {'sw':4,'sh':2,'sb':1,'swc1':4}[m]
                vd = val_expr(val, arg_regs, globals_, loads)
                stores.append((base, off, vd, width))
                continue

        # Pointer return: daddu $v0, $aN, $zero
        rm = re.match(r'\$v0,\s*\$(\w+),\s*\$zero', o)
        if m == 'daddu' and rm:
            ret_expr = ('ptr', val_expr(rm.group(1), arg_regs, globals_, loads))
            continue

        # xor $v0, $vA, $vB -> track as computation
        xm = re.match(r'(\$\w+),\s*(\$\w+),\s*(\$\w+)', o)
        if m == 'xor' and xm:
            dst, a, b = reg(xm.group(1)), reg(xm.group(2)), reg(xm.group(3))
            loads[dst] = ('xor', val_expr(a, arg_regs, globals_, loads), val_expr(b, arg_regs, globals_, loads))
            continue
        # sltu $v0, $zero, $vX -> boolean
        sm = re.match(r'(\$\w+),\s*\$zero,\s*(\$\w+)', o)
        if m == 'sltu' and sm:
            dst, a = reg(sm.group(1)), reg(sm.group(2))
            loads[dst] = ('neq', val_expr(a, arg_regs, globals_, loads))
            continue
        # addu $v0, $vA, $vB
        if m == 'addu' and xm:
            dst, a, b = reg(xm.group(1)), reg(xm.group(2)), reg(xm.group(3))
            loads[dst] = ('add', val_expr(a, arg_regs, globals_, loads), val_expr(b, arg_regs, globals_, loads))
            continue
        # addiu $v0, $vA, imm
        ai = re.match(r'(\$\w+),\s*(\$\w+),\s*(-?0x[0-9A-Fa-f]+|-?\d+)', o)
        if m == 'addiu' and ai:
            dst, a, imm = reg(ai.group(1)), reg(ai.group(2)), ai.group(3)
            immv = int(imm, 0)
            loads[dst] = ('addimm', val_expr(a, arg_regs, globals_, loads), immv)
            continue

        other.append((m, o))

    return stores, ret_expr, loads, other, globals_


def c_expr(desc, arg_regs, pidx):
    """Turn a value descriptor into a C expression string."""
    kind = desc[0]
    if kind == 'const':
        return desc[1]
    if kind == 'arg':
        return f'p{desc[1]}'
    if kind == 'global':
        return f'(int)&{desc[1]}'
    if kind == 'load':
        return c_expr(desc[1], arg_regs, pidx)
    if kind == 'mem':
        _, base, off, width, signed = desc
        if base not in arg_regs:
            return None
        bi = arg_regs.index(base)
        if width == 4:
            return f'p{bi}[{off//4}]'
        if width == 2:
            return f'(({"short" if signed else "unsigned short"}*)p{bi})[{off//2}]'
        if width == 1:
            return f'(({"char" if signed else "unsigned char"}*)p{bi})[{off}]'
        return None
    if kind == 'xor':
        a = c_expr(desc[1], arg_regs, pidx)
        b = c_expr(desc[2], arg_regs, pidx)
        return f'({a} ^ {b})' if a and b else None
    if kind == 'neq':
        a = c_expr(desc[1], arg_regs, pidx)
        return f'(({a} != 0) ? 1 : 0)' if a else None
    if kind == 'add':
        a = c_expr(desc[1], arg_regs, pidx)
        b = c_expr(desc[2], arg_regs, pidx)
        return f'({a} + {b})' if a and b else None
    if kind == 'addimm':
        a = c_expr(desc[1], arg_regs, pidx)
        return f'({a} + {desc[2]})' if a else None
    if kind == 'ptr':
        return c_expr(desc[1], arg_regs, pidx)
    return None


def gen_shift_sum_candidates(name, insts):
    """Handle char* + (index<<n) + constant + (index<<m) pointer returns."""
    ops = [(m, o) for m, o in insts if m != 'nop']
    jidx = next((i for i, (m, _) in enumerate(ops) if m == 'jr'), None)
    if jidx is None:
        return
    seq = ops[:jidx] + ops[jidx + 1:]
    if len(seq) != 5:
        return
    if seq[0][0] != 'sll' or seq[1][0] != 'sll' or seq[2][0] != 'addiu' or seq[3][0] != 'addu' or seq[4][0] != 'addu':
        return
    s1 = re.match(r'\$(\w+),\s*\$(\w+),\s*(\d+)', seq[0][1])
    s2 = re.match(r'\$(\w+),\s*\$(\w+),\s*(\d+)', seq[1][1])
    ai = re.match(r'\$(\w+),\s*\$(\w+),\s*(0x[0-9A-Fa-f]+|-?\d+)', seq[2][1])
    a1 = re.match(r'\$(\w+),\s*\$(\w+),\s*\$(\w+)', seq[3][1])
    a2 = re.match(r'\$(\w+),\s*\$(\w+),\s*\$(\w+)', seq[4][1])
    if not (s1 and s2 and ai and a1 and a2):
        return
    r1, src1, k1 = reg(s1.group(1)), reg(s1.group(2)), int(s1.group(3))
    r2, src2, k2 = reg(s2.group(1)), reg(s2.group(2)), int(s2.group(3))
    ad, asrc, imm_s = reg(ai.group(1)), reg(ai.group(2)), ai.group(3)
    base, add1 = reg(a1.group(2)), reg(a1.group(3))
    vdst, vleft, add2 = reg(a2.group(1)), reg(a2.group(2)), reg(a2.group(3))
    if not (r1 == src1 and r2 == src2 and src1 in ARG_REGS and src2 in ARG_REGS):
        return
    if ad != asrc or ad not in (r1, r2):
        return
    if base not in ARG_REGS or add1 not in (r1, r2) or vdst != 'v0' or vleft != 'v0' or add2 not in (r1, r2):
        return
    imm = int(imm_s, 0)
    bi = ARG_REGS.index(base)
    if ad == r1:
        ia, ka, ib, kb = src1, k1, src2, k2
    else:
        ia, ka, ib, kb = src2, k2, src1, k1
    pa, pb = ARG_REGS.index(ia), ARG_REGS.index(ib)
    params = ', '.join(
        f'char *p{i}' if i == bi else f'int p{i}'
        for i in range(max(bi, pa, pb) + 1)
    )
    stmts = [
        f'    int a = (p{pa} << {ka}) + {imm};',
        f'    int b = (p{pb} << {kb});',
        f'    return (int)(p{bi} + a + b);',
    ]
    src = f'int {name}({params}) {{\n' + '\n'.join(stmts) + '\n}\n'
    yield src, 'shift sum'
    src2 = f'int {name}({params}) {{\n' + '\n'.join([
        f'    int b = (p{pb} << {kb});',
        f'    int a = (p{pa} << {ka}) + {imm};',
        f'    return (int)(p{bi} + a + b);',
    ]) + '\n}\n'
    yield src2, 'shift sum reversed'


def gen_struct_table_candidates(name, insts):
    """Handle global struct-array accesses (sll index + field load)."""
    ops = [(m, o) for m, o in insts if m != 'nop']
    jidx = next((i for i, (m, _) in enumerate(ops) if m == 'jr'), None)
    if jidx is None:
        return
    pre = ops[:jidx]
    post = ops[jidx + 1:]

    sym = None
    lui_reg = None
    sll_dst = None
    sll_src = None
    shift = None
    addu_dst = None
    for i, (m, o) in enumerate(pre):
        hm = re.match(r'\$(\w+),\s*%hi\((\w+)\)', o)
        if m == 'lui' and hm:
            sym, lui_reg = hm.group(2), reg(hm.group(1))
        sm = re.match(r'\$(\w+),\s*\$(\w+),\s*(\d+)', o)
        if m == 'sll' and sm:
            sll_dst, sll_src = reg(sm.group(1)), reg(sm.group(2))
            shift = int(sm.group(3))
        lm = re.match(r'\$(\w+),\s*\$(\w+),\s*%lo\((\w+)\)', o)
        if m == 'addiu' and lm and sym and reg(lm.group(2)) == lui_reg and lm.group(3) == sym:
            lui_reg = reg(lm.group(1))
        am = re.match(r'\$(\w+),\s*\$(\w+),\s*\$(\w+)', o)
        if m == 'addu' and am:
            dst, a, b = reg(am.group(1)), reg(am.group(2)), reg(am.group(3))
            if sll_dst and lui_reg and {a, b} == {sll_dst, lui_reg}:
                addu_dst = dst
    if not (sym and sll_src and sll_src in ARG_REGS and shift and addu_dst and lui_reg):
        return

    off = None
    for m, o in pre + post:
        wm = re.match(r'\$(\w+),\s*(0x[0-9A-Fa-f]+|-?\d+)\(\$(\w+)\)', o)
        if m == 'lw' and wm and reg(wm.group(1)) == 'v0' and reg(wm.group(3)) in (addu_dst, lui_reg, sll_dst):
            off = int(wm.group(2), 0)
            break
    if off is None or off % 4 or off < 0:
        return
    stride = 1 << shift
    if stride % 4 or off + 4 > stride:
        return

    suffix = ''
    for m, o in post:
        if m == 'sll':
            cm = re.match(r'\$(\w+),\s*\$(\w+),\s*(\d+)', o)
            if cm and reg(cm.group(1)) == 'v0' and reg(cm.group(2)) == 'v0':
                suffix = f' << {int(cm.group(3))}'
        elif m == 'srl':
            cm = re.match(r'\$(\w+),\s*\$(\w+),\s*(\d+)', o)
            if cm and reg(cm.group(1)) == 'v0' and reg(cm.group(2)) == 'v0':
                suffix = f' >> {int(cm.group(3))}'
        elif m == 'addiu':
            cm = re.match(r'\$(\w+),\s*\$(\w+),\s*(0x[0-9A-Fa-f]+|-?\d+)', o)
            if cm and reg(cm.group(1)) == 'v0' and reg(cm.group(2)) == 'v0':
                suffix = f' + {int(cm.group(3), 0)}'

    pidx = ARG_REGS.index(sll_src)
    pad = off
    rest = stride - off - 4
    typedef = f'typedef struct {{ char pad[{pad}]; int field; char rest[{rest}]; }} S;\n'
    extern = f'extern S {sym}[];\n\n'
    params = ', '.join(f'int p{i}' for i in range(max(pidx + 1, 1)))
    expr = f'{sym}[p{pidx}].field{suffix}'
    variants = [
        f'return {expr};',
        f'int v = {expr};\n    return v;',
        f'int i = p{pidx};\n    return {sym}[i].field{suffix}',
    ]
    for k, stmt in enumerate(variants):
        src = typedef + extern + f'int {name}({params}) {{\n    {stmt}\n}}\n'
        yield src, f'struct table {k}'


def gen_candidates(name, insts):
    mnems = [m for m, o in insts]
    if any(m in BRANCH_MNEMS for m in mnems):
        return
    if 'jr' not in mnems:
        return
    yield from gen_shift_sum_candidates(name, insts)
    yield from gen_struct_table_candidates(name, insts)
    frame = detect_frame(insts)
    frame_decl = f'    volatile char pad[{frame}]; (void)pad;\n' if frame else ''
    body = strip_prologue(insts)
    result = analyze_body(body, ARG_REGS)
    if result is None:
        return
    stores, ret_expr, loads, other, globals_ = result
    if other:
        return
    # allow computed $v0 return with no stores
    has_v0_ret = ('v0' in loads and not stores and ret_expr is None)
    if not stores and not ret_expr and not has_v0_ret:
        return

    # Determine all argument registers used
    used = set()
    def collect(d):
        if not isinstance(d, tuple):
            return
        if d[0] == 'arg':
            used.add(d[1])
        elif d[0] in ('xor','add'):
            collect(d[1]); collect(d[2])
        elif d[0] == 'neq':
            collect(d[1])
        elif d[0] == 'addimm':
            collect(d[1])
        elif d[0] == 'ptr':
            collect(d[1])
        elif d[0] == 'load':
            collect(d[1])
        elif d[0] == 'mem':
            _, base, off, width, signed = d
            if base in ARG_REGS:
                used.add(ARG_REGS.index(base))
    for b, off, vd, w in stores:
        if b in ARG_REGS:
            used.add(ARG_REGS.index(b))
        collect(vd)
    if ret_expr:
        collect(ret_expr)
    if 'v0' in loads and not stores:
        collect(loads['v0'])
    nargs = max(used) + 1 if used else 0

    # Convert stores to (base_idx, offset, expr, width)
    cstores = []
    for b, off, vd, w in stores:
        if b not in ARG_REGS:
            return
        bi = ARG_REGS.index(b)
        expr = c_expr(vd, ARG_REGS, bi)
        if expr is None:
            return
        cstores.append((bi, off, expr, w))

    # All stores must share the same base for our simple generator
    bases = set(s[0] for s in cstores)
    if len(bases) > 1:
        return
    pidx = next(iter(bases)) if bases else 0

    def store_stmt(st):
        bi, off, expr, w = st
        if w == 4:
            return f'    p{bi}[{off//4}] = {expr};'
        if w == 2:
            return f'    ((short*)p{bi})[{off//2}] = (short){expr};'
        if w == 1:
            return f'    ((char*)p{bi})[{off}] = (char){expr};'
        return None

    # Return expression
    ret_c = None
    ret_c_alt = None
    direct_ptr_ret = None
    rettype = 'void'
    if ret_expr:
        ret_c = c_expr(ret_expr, ARG_REGS, pidx)
        if ret_c is None:
            return
        if ret_expr[0] == 'ptr':
            ret_c = f'(int){ret_c}'
            rettype = 'int'
            inner = ret_expr[1]
            if inner[0] == 'arg':
                direct_ptr_ret = f'    return (int)p{inner[1]};'
        else:
            rettype = 'int'
    elif 'v0' in loads and not stores:
        # computed return in $v0
        ret_c = c_expr(loads['v0'], ARG_REGS, 0)
        if ret_c is None:
            return
        rettype = 'int'
        # For xor+neq patterns, try swapping operand evaluation order by also
        # emitting an alternate form with explicit temp order.
        v0 = loads['v0']
        if v0[0] == 'neq' and isinstance(v0[1], tuple) and v0[1][0] == 'load':
            inner = v0[1][1]
            if inner[0] == 'xor':
                a = c_expr(inner[1], ARG_REGS, 0)
                b = c_expr(inner[2], ARG_REGS, 0)
                if a and b:
                    # alternate: load second then first in source-level temps
                    ret_c_alt = ('xorneq_temps', b, a)

    externs = ''.join(f'extern char {s}[];\n' for s in sorted(set(globals_.values())))
    if externs:
        externs += '\n'

    # Try store orderings, starting with the order seen in the asm.
    # Cap the search so large store blocks don't make bulk scans impractical.
    perms = itertools.islice(itertools.permutations(range(len(cstores))), 720)
    for perm in perms:
        stmts = [store_stmt(cstores[i]) for i in perm]
        if any(s is None for s in stmts):
            continue
        if direct_ptr_ret:
            stmts = stmts + [direct_ptr_ret]
        elif ret_c:
            stmts = [f'    int r = {ret_c};'] + stmts + ['    return r;']
        params = ', '.join(f'int *p{i}' if i == pidx else f'int p{i}' for i in range(nargs))
        body_src = frame_decl + '\n'.join(stmts) + '\n'
        src = externs + f'{rettype} {name}({params}) {{\n' + body_src + '}\n'
        yield src, f'perm {perm}'

    # Case: only a return expression, no stores
    if not cstores and ret_c:
        params = ', '.join(f'int *p{i}' if i == pidx else f'int p{i}' for i in range(nargs))
        src = externs + f'int {name}({params}) {{\n' + frame_decl + f'    return {ret_c};\n}}\n'
        yield src, 'return only'
        # xor+neq temp order variants
        if 'v0' in loads and isinstance(loads['v0'], tuple) and loads['v0'][0] == 'neq':
            inner_load = loads['v0'][1]
            if isinstance(inner_load, tuple) and inner_load[0] == 'load':
                inner = inner_load[1]
                if isinstance(inner, tuple) and inner[0] == 'xor':
                    a = c_expr(inner[1], ARG_REGS, 0)
                    b = c_expr(inner[2], ARG_REGS, 0)
                    if a and b:
                        src2 = externs + f'int {name}({params}) {{\n' + frame_decl + f'    int b = {b};\n    int a = {a};\n    return (a ^ b) != 0;\n}}\n'
                        yield src2, 'xorneq temps b-first'
                        src3 = externs + f'int {name}({params}) {{\n' + frame_decl + f'    int a = {a};\n    int b = {b};\n    return (a ^ b) != 0;\n}}\n'
                        yield src3, 'xorneq temps a-first'


@functools.lru_cache(maxsize=1)
def sce_functions():
    if not SCE_LIST.exists():
        return frozenset()
    return frozenset(
        line.strip()
        for line in SCE_LIST.read_text(encoding='utf-8').splitlines()
        if line.strip() and not line.startswith('#')
    )


def try_function(name, flags):
    addr = addr_of(name)
    size = size_of(name)
    if addr is None or size is None:
        return None, 'no addr/size'
    insts = parse_insts(name)
    retail = ROM.read_bytes()[addr - 0x100000 : addr - 0x100000 + size]
    syms = load_symbol_values_cached()
    for src, desc in gen_candidates(name, insts):
        srcfile = OUT_DIR / f'{name}.c'
        srcfile.parent.mkdir(parents=True, exist_ok=True)
        srcfile.write_text(src, encoding='utf-8')
        out = OUT_DIR / f'{name}.o'
        compiler = 'sce' if name in sce_functions() else 'sn'
        proc = compile_c(srcfile, out, flags, compiler=compiler)
        if proc.returncode != 0:
            continue
        try:
            ok, patched = compare(out, retail, syms)
        except Exception:
            ok = False
        if ok:
            return src, desc
    return None, 'no candidate matched'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('functions', nargs='+')
    ap.add_argument('--flags', default=DEFAULT_FLAGS)
    ap.add_argument('--write', action='store_true')
    args = ap.parse_args()
    success = 0
    for name in args.functions:
        src, desc = try_function(name, args.flags)
        if src:
            print(f'MATCH {name}: {desc}')
            print(src)
            if args.write:
                (SRC_DIR / f'{name}.c').write_text(src, encoding='utf-8')
            success += 1
        else:
            print(f'FAIL  {name}: {desc}')
    print(f'{success}/{len(args.functions)} matched')


if __name__ == '__main__':
    main()
