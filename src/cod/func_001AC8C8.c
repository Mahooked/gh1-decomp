extern int func_00240128();
extern int func_002400B8(int, float);
extern int func_00240200();
extern char D_0031F9D0[];
extern char D_0031FA48[];
extern char D_0031FA50[];
extern char D_0031FA58[];

void func_001AC8C8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    v0 = func_00240128(p1, ((int)&D_0031FA48), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p0 + 0x4))));
    v2 = func_00240128(v1, ((int)&D_0031FA50));
    v3 = func_002400B8(v2, *((float *)(char *)((p0 + 0x8))));
    v4 = func_00240128(v3, ((int)&D_0031FA58));
    v5 = func_00240200(v4, *((int *)(char *)((p0 + 0xC))));
    func_00240128(v5, ((int)&D_0031F9D0));
}
