extern int func_00277790();
extern int func_00276B10();
extern char D_002F41B8[];
extern char D_004268D4[];

int func_002789F8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    int v1;
    func_00277790(0x5, p1, p2, p3);
    v1 = func_00276B10(0x5, *((int *)((int)&D_004268D4)));
    *((int *)((int)&D_002F41B8)) = 0x0;
    return v1;
}
