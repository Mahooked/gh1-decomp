extern int func_00241328();
extern char D_0032E1B0[];
extern char D_0038A020[];
extern char D_0038A024[];

int func_002209F0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0038A024))))) {
        func_00241328(((int)&D_0038A020), ((int)&D_0032E1B0));
        *((int *)((int)&D_0038A024)) = 0x1;
    }
    return *((int *)((int)&D_0038A020));
}
