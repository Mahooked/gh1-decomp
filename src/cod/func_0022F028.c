extern int func_0022CED8();
extern int func_00240128();
extern char D_003310B0[];

int func_0022F028(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((p1 == 0x0)) goto L_C;
    func_0022CED8(p1, s0, 0x0, 0x0);
    goto L_11;
L_C:
    func_00240128(s0, ((int)&D_003310B0), p2, p3);
L_11:
    return s0;
}
