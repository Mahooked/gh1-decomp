extern int func_00240128();
extern int func_002400B8(int, float);
extern int func_0024B5B8();
extern char D_00327720[];
extern char D_00327730[];
extern char D_00327740[];

int func_001F76D8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    float v4;
    v0 = func_00240128(p0, ((int)&D_00327720), p2, p3);
    v1 = func_002400B8(v0, *((float *)(char *)((p1 + 0x0))));
    v2 = func_00240128(v1, ((int)&D_00327730));
    v3 = func_0024B5B8(v2, (p1 + 0x10));
    v4 = func_00240128(v3, ((int)&D_00327740));
    return p0;
}
