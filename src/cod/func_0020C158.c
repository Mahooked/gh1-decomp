extern int func_00241328();
extern char D_0032A4F8[];
extern char D_00369378[];
extern char D_0036937C[];

int func_0020C158(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0036937C))))) {
        func_00241328(((int)&D_00369378), ((int)&D_0032A4F8));
        *((int *)((int)&D_0036937C)) = 0x1;
    }
    return *((int *)((int)&D_00369378));
}
