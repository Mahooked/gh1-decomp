extern int func_00240128();
extern int func_002400B8(int, float);
extern int func_00236BC0();
extern char D_00322448[];
extern char D_00322460[];
extern char D_00322468[];

int func_002BCEB8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    float v4;
    v0 = func_00240128(p0, ((int)&D_00322460), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p1 + 0x8))));
    v2 = func_00240128(v1, ((int)&D_00322468));
    v3 = func_00236BC0(v2, *((int *)(char *)((p1 + 0x0))));
    v4 = func_00240128(v3, ((int)&D_00322448));
    return p0;
}
