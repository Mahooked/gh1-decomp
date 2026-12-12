extern int func_00240128();
extern int func_002400B8(int, float);
extern char D_00336040[];
extern char D_00336048[];
extern char D_00336050[];
extern char D_00336058[];
extern char D_00336060[];

int func_00244798(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    float v8;
    v0 = func_00240128(p0, ((int)&D_00336040), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p1 + 0x0))));
    v2 = func_00240128(v1, ((int)&D_00336048));
    v3 = func_002400B8(v2, *((float *)(char *)((p1 + 0x4))));
    v4 = func_00240128(v3, ((int)&D_00336050));
    v5 = func_002400B8(v4, *((float *)(char *)((p1 + 0x8))));
    v6 = func_00240128(v5, ((int)&D_00336058));
    v7 = func_002400B8(v6, *((float *)(char *)((p1 + 0xC))));
    v8 = func_00240128(v7, ((int)&D_00336060));
    return p0;
}
