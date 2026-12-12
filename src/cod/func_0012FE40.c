extern int func_00241328();
extern char D_003056A8[];
extern char D_00344C00[];
extern char D_00344C04[];

int func_0012FE40(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344C04))))) {
        func_00241328(((int)&D_00344C00), ((int)&D_003056A8));
        *((int *)((int)&D_00344C04)) = 0x1;
    }
    return *((int *)((int)&D_00344C00));
}
