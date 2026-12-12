extern int func_0024B530();
extern int func_00240128();
extern int func_0024B3F0();
extern char D_00336678[];

int func_0024B5B8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    v0 = func_0024B530(p0, p1, p2, p3);
    v1 = func_00240128(v0, ((int)&D_00336678));
    func_0024B3F0(v1, (p1 + 0x30));
    return p0;
}
