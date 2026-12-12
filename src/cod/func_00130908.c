extern int func_00241328();
extern char D_00305700[];
extern char D_00344C20[];
extern char D_00344C24[];

int func_00130908(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344C24))))) {
        func_00241328(((int)&D_00344C20), ((int)&D_00305700));
        *((int *)((int)&D_00344C24)) = 0x1;
    }
    return *((int *)((int)&D_00344C20));
}
