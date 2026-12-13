extern int func_00240128();
extern char D_003220A8[];
extern char D_003220B0[];

int func_001BFDF8(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((p1 == 0x0)) goto L_A;
    if ((p1 == 0x1)) goto L_10;
    goto L_16;
L_A:
    func_00240128(s0, ((int)&D_003220A8), p2, p3);
    goto L_15;
L_10:
    func_00240128(s0, ((int)&D_003220B0), p2, p3);
L_15:
L_16:
    return s0;
}
