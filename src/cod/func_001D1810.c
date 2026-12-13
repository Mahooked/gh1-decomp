extern int func_00240128();
extern char D_003240F0[];
extern char D_003240F8[];

int func_001D1810(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((p1 + 0x0))) != 0x0)) goto L_B;
    func_00240128(p0, ((int)&D_003240F0), p2, p3);
    goto L_10;
L_B:
    func_00240128(s0, ((int)&D_003240F8), p2, p3);
L_10:
    return s0;
}
