extern int func_00241328();
extern char D_0032E1C0[];
extern char D_0038A028[];
extern char D_0038A02C[];

int func_00220A40(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0038A02C))))) {
        func_00241328(((int)&D_0038A028), ((int)&D_0032E1C0));
        *((int *)((int)&D_0038A02C)) = 0x1;
    }
    return *((int *)((int)&D_0038A028));
}
