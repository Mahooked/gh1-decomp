extern int func_00226B18();
extern char D_002EDC24[];
extern char func_0014AD38[];
extern char func_0014AE00[];

int func_0014AD08(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v0;
    *((int *)((int)&D_002EDC24)) = p0;
    v0 = func_00226B18(((int)&func_0014AD38), ((int)&func_0014AE00), p2, p3);
    return v0;
}
