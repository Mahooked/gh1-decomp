extern int func_00241328();
extern char D_0032A4A8[];
extern char D_00369358[];
extern char D_0036935C[];

int func_0020B580(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0036935C))))) {
        func_00241328(((int)&D_00369358), ((int)&D_0032A4A8));
        *((int *)((int)&D_0036935C)) = 0x1;
    }
    return *((int *)((int)&D_00369358));
}
