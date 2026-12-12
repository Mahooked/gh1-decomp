extern int func_00240128();
extern int func_002BCDE0();
extern int func_002BCF30();
extern char D_003223E8[];
extern char D_003223F8[];
extern char D_00322408[];
extern char D_00322418[];

int func_001C2058(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    int v3;
    int v4;
    int v6;
    int v7;
    v0 = func_00240128(p1, ((int)&D_003223E8), p2, p3);
    func_002BCDE0(v0, p0);
    v2 = func_00240128(p1, ((int)&D_003223F8));
    v3 = func_002BCDE0(v2, (p0 + 0x10));
    v4 = func_00240128(v3, ((int)&D_00322408));
    func_002BCDE0(v4, (p0 + 0x20));
    v6 = func_00240128(p1, ((int)&D_00322418));
    v7 = func_002BCF30(v6, (p0 + 0x30));
    return v7;
}
