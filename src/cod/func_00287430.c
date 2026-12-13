extern int func_0023B748();
extern int func_001BC988();

void func_00287430(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    func_0023B748(*((int *)(char *)((s0 + 0x28))), p1, p2, p3);
    *((int *)(char *)((s0 + 0x28))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x4))) == 0x0)) goto L_D;
    func_001BC988(*((int *)(char *)((s0 + 0x4))), 0x3);
L_D:
    *((int *)(char *)((s0 + 0x4))) = 0x0;
    if ((((int)(s1) & 0x1) == 0x0)) goto L_12;
    func_0023B748(s0);
L_12:
    return;
}
