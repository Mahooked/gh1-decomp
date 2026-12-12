extern int func_0023FE90();
extern int func_00240128();
extern int func_002400B8(int, float);
extern char D_00336060[];
extern char D_003360B0[];
extern char D_003360B8[];
extern char D_003360C0[];
extern char D_003360C8[];

int func_002448C8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v8;
    int v9;
    float v10;
    func_0023FE90(p0, 0x5, p2, p3);
    v1 = func_00240128(p0, ((int)&D_003360B0));
    v2 = func_002400B8(v1, *((float *)(char *)((p1 + 0x0))));
    v3 = func_00240128(v2, ((int)&D_003360B8));
    v4 = func_002400B8(v3, *((float *)(char *)((p1 + 0x4))));
    v5 = func_00240128(v4, ((int)&D_003360C0));
    func_002400B8(v5, *((float *)(char *)((p1 + 0x8))));
    func_0023FE90(p0, 0x2);
    v8 = func_00240128(p0, ((int)&D_003360C8));
    v9 = func_002400B8(v8, *((float *)(char *)((p1 + 0xC))));
    v10 = func_00240128(v9, ((int)&D_00336060));
    return p0;
}
