extern int func_00161280();
extern int func_001DD008();
extern int func_0023F630();
extern int func_001CCD28();
extern char D_0030E160[];

void func_0015F6F0(int p0, int p1, int p2, int p3) {
    int v0;
    int v2;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = p2;
    v0 = func_00161280(p1, p1, p2, p3);
    *((int *)(char *)((s0 + 0x4))) = v0;
    func_001DD008(v0, (*((int *)(char *)((s0 + 0x0))) ? (*((int *)(char *)((s0 + 0x0))) + 0x40) : 0x0));
    if ((s1 == 0x0)) goto L_2D;
    s2 = *((int *)(char *)((s0 + 0x4)));
    s1 = (s1 + 0xC);
    v2 = func_0023F630(0xC, 0xC, ((int)&D_0030E160));
    s0 = v2;
    *((int *)(char *)((s0 + 0x0))) = s2;
    if ((s2 == 0x0)) goto L_1D;
    func_001CCD28(*((int *)(char *)((s2 + 0x0))), *((int *)(char *)((s1 + 0x8))));
L_1D:
    *((int *)(char *)((s0 + 0x4))) = 0x0;
    if ((*((int *)(char *)((s1 + 0x4))) != 0x0)) goto L_24;
    *((int *)(char *)((s0 + 0x8))) = s0;
    *((int *)(char *)((s1 + 0x4))) = s0;
    goto L_2A;
L_24:
    *((int *)(char *)((s0 + 0x8))) = *((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x8)));
    *((int *)(char *)((*((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x8))) + 0x4))) = s0;
    *((int *)(char *)((*((int *)(char *)((s1 + 0x4))) + 0x8))) = s0;
L_2A:
    *((int *)(char *)((s1 + 0x0))) = (*((int *)(char *)((s1 + 0x0))) + 0x1);
L_2D:
    return;
}
