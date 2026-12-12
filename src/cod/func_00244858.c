extern int func_00240128();
extern int func_0024B3F0();
extern float func_002400B8(int, float);
extern char D_00336078[];
extern char D_00336088[];

int func_00244858(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    float v3;
    v0 = func_00240128(p0, ((int)&D_00336078), p2, p3);
    v1 = func_0024B3F0(v0, p1);
    v2 = func_00240128(v1, ((int)&D_00336088));
    v3 = func_002400B8(v2, *((float *)(char *)((p1 + 0x10))));
    return p0;
}
