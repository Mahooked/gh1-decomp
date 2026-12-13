extern int func_0021F0A8();
extern int func_00240908();
extern char D_003333A8[];
extern char D_0041DE4C[];

void func_00238528(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    if ((p1 == 0x0)) goto L_F;
    if ((*((signed char *)(char *)((p1 + 0x0))) == 0x0)) goto L_F;
    v0 = func_0021F0A8(*((int *)((int)&D_0041DE4C)), p1, p2, p3);
    func_00240908(s0, v0);
    goto L_14;
L_F:
    func_00240908(s0, ((int)&D_003333A8), p2, p3);
L_14:
    return;
}
