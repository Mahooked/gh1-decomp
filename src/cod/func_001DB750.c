extern int func_00240128();
extern char D_00325658[];
extern char D_00325660[];
extern char D_00325670[];
extern char D_00325680[];
extern char D_00325690[];
extern char D_003256A0[];
extern char D_003256B0[];
extern char D_003256C0[];
extern char D_003256D0[];

int func_001DB750(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((p1 != 0x0)) goto L_A;
    func_00240128(p0, ((int)&D_00325658), p2, p3);
    goto L_4A;
L_A:
    if ((p1 != 0x1)) goto L_13;
    func_00240128(s0, ((int)&D_00325660), p2, p3);
    goto L_4A;
L_13:
    if ((p1 != 0x2)) goto L_1B;
    func_00240128(s0, ((int)&D_00325670), p2, p3);
    goto L_4A;
L_1B:
    if ((p1 != 0x3)) goto L_23;
    func_00240128(s0, ((int)&D_00325680), p2, p3);
    goto L_4A;
L_23:
    if ((p1 != 0x4)) goto L_2B;
    func_00240128(s0, ((int)&D_00325690), p2, p3);
    goto L_4A;
L_2B:
    if ((p1 != 0x5)) goto L_33;
    func_00240128(s0, ((int)&D_003256A0), p2, p3);
    goto L_4A;
L_33:
    if ((p1 != 0x6)) goto L_3B;
    func_00240128(s0, ((int)&D_003256B0), p2, p3);
    goto L_4A;
L_3B:
    if ((p1 != 0x7)) goto L_43;
    func_00240128(s0, ((int)&D_003256C0), p2, p3);
    goto L_4A;
L_43:
    if ((p1 != 0x8)) goto L_4A;
    func_00240128(s0, ((int)&D_003256D0), p2, p3);
L_4A:
    return s0;
}
