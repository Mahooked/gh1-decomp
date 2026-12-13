extern int func_0023F768();
extern int func_0023B748();
extern char D_002FA540[];
extern char D_002FCD48[];

void func_002406A8(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    *((int *)(char *)((s0 + 0xC))) = ((int)&D_002FCD48);
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x10))) == 0x0)) goto L_E;
    func_0023F768((*((int *)(char *)((s0 + 0x10))) + 0x1), *((int *)(char *)((s0 + 0x14))), p2, p3);
L_E:
    *((int *)(char *)((s0 + 0xC))) = ((int)&D_002FA540);
    if ((((int)(s1) & 0x1) == 0x0)) goto L_15;
    func_0023B748(s0);
L_15:
    return;
}
