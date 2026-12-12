extern int func_00241328();
extern char D_0032A4E8[];
extern char D_00369370[];
extern char D_00369374[];

int func_0020BF28(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00369374))))) {
        func_00241328(((int)&D_00369370), ((int)&D_0032A4E8));
        *((int *)((int)&D_00369374)) = 0x1;
    }
    return *((int *)((int)&D_00369370));
}
