extern int func_00240128();
extern char D_003229B8[];
extern char D_003229C0[];
extern char D_003229D0[];
extern char D_003229D8[];

int func_001C69E0(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((p1 != 0x0)) goto L_A;
    func_00240128(p0, ((int)&D_003229B8), p2, p3);
    goto L_22;
L_A:
    if ((p1 != 0x1)) goto L_13;
    func_00240128(s0, ((int)&D_003229C0), p2, p3);
    goto L_22;
L_13:
    if ((p1 != 0x2)) goto L_1B;
    func_00240128(s0, ((int)&D_003229D0), p2, p3);
    goto L_22;
L_1B:
    if ((p1 != 0x3)) goto L_22;
    func_00240128(s0, ((int)&D_003229D8), p2, p3);
L_22:
    return s0;
}
