extern int D_0042C498;
extern int D_00305BF8;
extern int D_0042C4A8;

extern void func_002C4BE0();
extern void func_001016B8();

int *func_0029D488(void) {
    int *p = &D_0042C498;
    if (!*p) {
        func_002C4BE0();
        func_001016B8(p, &D_00305BF8, &D_0042C4A8);
    }
    return p;
}
