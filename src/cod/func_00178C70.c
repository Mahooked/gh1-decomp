extern int func_001BC988();
extern int func_0023B748();
extern char D_002F8D68[];
extern char D_002F8D98[];

void func_00178C70(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    *((int *)(char *)((s0 + 0x0))) = ((int)&D_002F8D68);
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x14))) == 0x0)) goto L_D;
    func_001BC988(*((int *)(char *)((s0 + 0x14))), 0x3, p2, p3);
L_D:
    if ((*((int *)(char *)((s0 + 0x10))) == 0x0)) goto L_13;
    func_001BC988(*((int *)(char *)((s0 + 0x10))), 0x3);
L_13:
    *((int *)(char *)((s0 + 0x0))) = ((int)&D_002F8D98);
    if ((((int)(s1) & 0x1) == 0x0)) goto L_19;
    func_0023B748(s0);
L_19:
    return;
}
