extern int func_00226B18();
extern char D_002EDC24[];
extern char func_0014B098[];
extern char func_0014B0D8[];

int func_0014B068(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    *((int *)((int)&D_002EDC24)) = p0;
    v0 = func_00226B18(((int)&func_0014B098), ((int)&func_0014B0D8), p2, p3);
    return v0;
}
