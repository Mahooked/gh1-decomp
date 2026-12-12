extern int func_00240128();
extern int func_002400B8(int, float);
extern int func_0024B340();
extern char D_00320B70[];
extern char D_00320B78[];
extern char D_00320B80[];

int func_002B69F8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    float v4;
    v0 = func_00240128(p0, ((int)&D_00320B78), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p1 + 0x10))));
    v2 = func_00240128(v1, ((int)&D_00320B80));
    v3 = func_0024B340(v2, p1);
    v4 = func_00240128(v3, ((int)&D_00320B70));
    return p0;
}
