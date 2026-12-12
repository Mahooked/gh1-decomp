extern int func_00241328();
extern char D_0032E590[];
extern char D_0038A1F8[];
extern char D_0038A1FC[];

int func_00222D70(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0038A1FC))))) {
        func_00241328(((int)&D_0038A1F8), ((int)&D_0032E590));
        *((int *)((int)&D_0038A1FC)) = 0x1;
    }
    return *((int *)((int)&D_0038A1F8));
}
