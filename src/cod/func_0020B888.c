extern int func_00241328();
extern char D_0032A4C0[];
extern char D_00369360[];
extern char D_00369364[];

int func_0020B888(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00369364))))) {
        func_00241328(((int)&D_00369360), ((int)&D_0032A4C0));
        *((int *)((int)&D_00369364)) = 0x1;
    }
    return *((int *)((int)&D_00369360));
}
