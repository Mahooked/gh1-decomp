extern int func_00240128();
extern char D_003220B8[];
extern char D_003220C8[];
extern char D_003220D8[];

int func_001BFE60(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((p1 == 0x1)) goto L_17;
    if (((p1 < 0x2) == 0x0)) goto L_D;
    if ((p1 == 0x0)) goto L_11;
    goto L_23;
L_D:
    if ((p1 == 0x2)) goto L_1D;
    goto L_23;
L_11:
    func_00240128(s0, ((int)&D_003220B8), p2, p3);
    goto L_22;
L_17:
    func_00240128(s0, ((int)&D_003220C8), p2, p3);
    goto L_22;
L_1D:
    func_00240128(s0, ((int)&D_003220D8), p2, p3);
L_22:
L_23:
    return s0;
}
