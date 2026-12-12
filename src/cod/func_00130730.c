extern int func_00241328();
extern char D_003056F0[];
extern char D_00344C18[];
extern char D_00344C1C[];

int func_00130730(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344C1C))))) {
        func_00241328(((int)&D_00344C18), ((int)&D_003056F0));
        *((int *)((int)&D_00344C1C)) = 0x1;
    }
    return *((int *)((int)&D_00344C18));
}
