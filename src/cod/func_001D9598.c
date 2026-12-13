extern int func_00240128();
extern char D_003251F0[];
extern char D_003251F8[];
extern char D_00325200[];
extern char D_00325208[];
extern char D_00325210[];
extern char D_00325218[];

int func_001D9598(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p1;
    s0 = p0;
    if ((((int)(s1) & 0x10) == 0x0)) goto L_D;
    func_00240128(p0, ((int)&D_003251F0), p2, p3);
    goto L_1C;
L_D:
    if ((((int)(s1) & 0x20) == 0x0)) goto L_15;
    func_00240128(s0, ((int)&D_003251F8), p2, p3);
    goto L_1C;
L_15:
    if ((((int)(s1) & 0x40) == 0x0)) goto L_1B;
    func_00240128(s0, ((int)&D_00325200), p2, p3);
L_1B:
L_1C:
    if ((((int)(s1) & 0x1) == 0x0)) goto L_23;
    func_00240128(s0, ((int)&D_00325208));
    goto L_32;
L_23:
    if ((((int)(s1) & 0x2) == 0x0)) goto L_2B;
    func_00240128(s0, ((int)&D_00325210));
    goto L_32;
L_2B:
    if ((((int)(s1) & 0x4) == 0x0)) goto L_31;
    func_00240128(s0, ((int)&D_00325218));
L_31:
L_32:
    return s0;
}
