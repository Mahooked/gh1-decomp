extern int func_002A6070();
extern int func_002A6180();

void func_002A61F8(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    s1 = p1;
    s2 = p2;
    if (((((s1 - p0) >> 0x6) < 0x11) != 0x0)) goto L_15;
    s0 = (p0 + 0x400);
    func_002A6070(p0, s0, p2, p3);
    func_002A6180(s0, s1, 0x0, s2);
    goto L_19;
L_15:
    func_002A6070(p0, s1, s2, p3);
L_19:
    return;
}
