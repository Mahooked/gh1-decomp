extern int func_00241328();
extern char D_003056C0[];
extern char D_00344C08[];
extern char D_00344C0C[];

int func_00130178(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344C0C))))) {
        func_00241328(((int)&D_00344C08), ((int)&D_003056C0));
        *((int *)((int)&D_00344C0C)) = 0x1;
    }
    return *((int *)((int)&D_00344C08));
}
