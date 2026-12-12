extern int func_00240128();
extern int func_002400B8(int, float);
extern char D_00336650[];
extern char D_00336658[];
extern char D_00336660[];
extern char D_00336668[];
extern char D_00336670[];

int func_0024B340(int p0, int p1, int p2, int p3) {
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
    v0 = func_00240128(p0, ((int)&D_00336658), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p1 + 0x0))));
    v2 = func_00240128(v1, ((int)&D_00336660));
    v3 = func_002400B8(v2, *((float *)(char *)((p1 + 0x4))));
    v4 = func_00240128(v3, ((int)&D_00336668));
    v5 = func_002400B8(v4, *((float *)(char *)((p1 + 0x8))));
    v6 = func_00240128(v5, ((int)&D_00336670));
    v7 = func_002400B8(v6, *((float *)(char *)((p1 + 0xC))));
    v8 = func_00240128(v7, ((int)&D_00336650));
    return p0;
}
