extern int func_00240128();
extern int func_0024B3F0();
extern char D_00336678[];

int func_0024B530(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    v0 = func_00240128(p0, ((int)&D_00336678), p2, p3);
    v1 = func_0024B3F0(v0, p1);
    v2 = func_00240128(v1, ((int)&D_00336678));
    v3 = func_0024B3F0(v2, (p1 + 0x10));
    v4 = func_00240128(v3, ((int)&D_00336678));
    func_0024B3F0(v4, (p1 + 0x20));
    return p0;
}
