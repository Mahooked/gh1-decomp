extern int func_00240128();
extern int func_0024B3F0();
extern int func_0024B340();
extern char D_00321498[];
extern char D_003214A0[];

int func_001B9CF0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    v0 = func_00240128(p0, ((int)&D_00321498), p2, p3);
    v1 = func_0024B3F0(v0, p1);
    v2 = func_00240128(v1, ((int)&D_003214A0));
    func_0024B340(v2, (p1 + 0x10));
    return p0;
}
