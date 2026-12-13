extern int func_002B03D8();
extern int func_002B04C0();

void func_002B0510(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p1;
    if (((((s1 - p0) >> 0x2) < 0x11) != 0x0)) goto L_14;
    s0 = (p0 + 0x40);
    func_002B03D8(p0, s0, 0x0, p3);
    func_002B04C0(s0, s1, 0x0, 0x0);
    goto L_18;
L_14:
    func_002B03D8(p0, s1, 0x0, p3);
L_18:
    return;
}
