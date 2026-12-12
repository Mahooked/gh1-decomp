extern int func_00241328();
extern char D_003056D8[];
extern char D_00344C10[];
extern char D_00344C14[];

int func_00130428(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344C14))))) {
        func_00241328(((int)&D_00344C10), ((int)&D_003056D8));
        *((int *)((int)&D_00344C14)) = 0x1;
    }
    return *((int *)((int)&D_00344C10));
}
