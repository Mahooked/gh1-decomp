extern int func_00240128();
extern int func_002400B8(int, float);
extern int func_0024B290();
extern char D_00325C70[];
extern char D_00325C78[];
extern char D_00325C80[];

int func_002C53C0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    float v4;
    v0 = func_00240128(p0, ((int)&D_00325C78), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p1 + 0x10))));
    v2 = func_00240128(v1, ((int)&D_00325C80));
    v3 = func_0024B290(v2, p1);
    v4 = func_00240128(v3, ((int)&D_00325C70));
    return p0;
}
