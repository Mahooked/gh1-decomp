extern int func_00241328();
extern char D_00305718[];
extern char D_00344C28[];
extern char D_00344C2C[];

int func_00130BE8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344C2C))))) {
        func_00241328(((int)&D_00344C28), ((int)&D_00305718));
        *((int *)((int)&D_00344C2C)) = 0x1;
    }
    return *((int *)((int)&D_00344C28));
}
