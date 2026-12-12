extern int func_00277790();
extern int func_00276B10();
extern char D_002EDD98[];

void func_0019E6B0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((*((int *)((int)&D_002EDD98)) != (-0x1))) {
        func_00277790(0x3, p1, p2, p3);
        func_00276B10(0x3, *((int *)((int)&D_002EDD98)));
        *((int *)((int)&D_002EDD98)) = (-0x1);
    }
}
