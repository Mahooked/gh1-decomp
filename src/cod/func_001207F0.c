extern int func_00240A40();
extern int func_00240908();
extern int func_00120CB8();

void func_001207F0(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    int s1;
    int s2;
    s2 = p0;
    s0 = (s2 + 0x12C);
    s1 = p1;
    v0 = func_00240A40(s0, p1, p2, p3);
    if ((v0 != 0x0)) goto L_12;
    func_00240908(s0, s1);
    func_00120CB8(s2);
L_12:
    return;
}
