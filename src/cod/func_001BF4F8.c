extern int func_00240128();
extern int func_001BFBA0();
extern int func_001BFD28();
extern int func_0024B5B8();
extern int func_001BFDF8();
extern int func_00236BC0();
extern char D_00321E98[];
extern char D_00321F48[];
extern char D_00321F58[];
extern char D_00321F68[];
extern char D_00321F70[];
extern char D_00321F78[];

int func_001BF4F8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;
    int v9;
    int v10;
    v0 = func_00240128(p1, ((int)&D_00321F48), p2, p3);
    v1 = func_001BFBA0(v0, *((int *)(char *)((p0 + 0x0))));
    v2 = func_00240128(v1, ((int)&D_00321F58));
    v3 = func_001BFD28(v2, *((int *)(char *)((p0 + 0x4))));
    v4 = func_00240128(v3, ((int)&D_00321F68));
    v5 = func_0024B5B8(v4, (p0 + 0x10));
    func_00240128(v5, ((int)&D_00321E98));
    v7 = func_00240128(p1, ((int)&D_00321F70));
    v8 = func_001BFDF8(v7, *((int *)(char *)((p0 + 0x50))));
    v9 = func_00240128(v8, ((int)&D_00321F78));
    v10 = func_00236BC0(v9, *((int *)(char *)((p0 + 0x54))));
    return v10;
}
