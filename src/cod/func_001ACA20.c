extern int func_00240128();
extern int func_002400B8(int, float);
extern char D_0031F9D0[];
extern char D_0031FA60[];
extern char D_0031FA80[];
extern char D_0031FA90[];
extern char D_0031FAA0[];

void func_001ACA20(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;
    int v7;
    v0 = func_00240128(p1, ((int)&D_0031FA60), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p0 + 0x4))));
    v2 = func_00240128(v1, ((int)&D_0031FA80));
    v3 = func_002400B8(v2, *((float *)(char *)((p0 + 0x8))));
    v4 = func_00240128(v3, ((int)&D_0031FA90));
    func_00240128(v4, ((int)&D_0031F9D0));
    v6 = func_002400B8(p1, *((float *)(char *)((p0 + 0xC))));
    v7 = func_00240128(v6, ((int)&D_0031FAA0));
    func_002400B8(v7, *((float *)(char *)((p0 + 0x10))));
}
