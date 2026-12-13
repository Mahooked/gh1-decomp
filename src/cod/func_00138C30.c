extern int func_0022B1D0();
extern int func_00138A38();
extern int func_00150FC0();

void func_00138C30(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    func_0022B1D0(s0, &loc_FFFFFFC0, 0x4, p3);
    if (((loc_FFFFFFC0 < 0x5) != 0x0)) goto L_15;
    func_00138A38(s1, s0, loc_FFFFFFC0);
    func_00150FC0(*((int *)(char *)((s1 + 0x2C))), s0);
L_15:
    return;
}
