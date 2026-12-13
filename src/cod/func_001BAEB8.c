extern int func_00240128();
extern char D_003217A0[];
extern char D_003217A8[];

int func_001BAEB8(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((p1 != 0x0)) goto L_A;
    func_00240128(p0, ((int)&D_003217A0), p2, p3);
    goto L_12;
L_A:
    if ((p1 != 0x1)) goto L_12;
    func_00240128(s0, ((int)&D_003217A8), p2, p3);
L_12:
    return s0;
}
