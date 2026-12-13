extern int func_0023B790();
extern int func_0023B748();

void func_0024E548(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x4))) == 0x0)) goto L_A;
    func_0023B790(*((int *)(char *)((s0 + 0x4))), p1, p2, p3);
L_A:
    *((int *)(char *)((s0 + 0x4))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x0))) == 0x0)) goto L_F;
    func_0023B790(*((int *)(char *)((s0 + 0x0))));
L_F:
    *((int *)(char *)((s0 + 0x0))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x10))) == 0x0)) goto L_14;
    func_0023B790(*((int *)(char *)((s0 + 0x10))));
L_14:
    *((int *)(char *)((s0 + 0x10))) = 0x0;
    if ((*((int *)(char *)((s0 + 0xC))) == 0x0)) goto L_19;
    func_0023B790(*((int *)(char *)((s0 + 0xC))));
L_19:
    *((int *)(char *)((s0 + 0xC))) = 0x0;
    if ((((int)(s1) & 0x1) == 0x0)) goto L_1E;
    func_0023B748(s0);
L_1E:
    return;
}
