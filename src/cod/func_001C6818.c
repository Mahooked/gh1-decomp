extern int func_00240128();
extern int func_0024B3F0();
extern int func_0024B340();
extern int func_0024B4B0();
extern char D_00322980[];
extern char D_00322988[];
extern char D_00322990[];
extern char D_00322998[];

int func_001C6818(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    int v4;
    int v6;
    v0 = func_00240128(p0, ((int)&D_00322980), p2, p3);
    func_0024B3F0(v0, p1);
    v2 = func_00240128(p0, ((int)&D_00322988));
    func_0024B3F0(v2, (p1 + 0x10));
    v4 = func_00240128(p0, ((int)&D_00322990));
    func_0024B340(v4, (p1 + 0x20));
    v6 = func_00240128(p0, ((int)&D_00322998));
    func_0024B4B0(v6, (p1 + 0x30));
    return p0;
}
