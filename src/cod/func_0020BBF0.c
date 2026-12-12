extern int func_00241328();
extern char D_0032A4D8[];
extern char D_00369368[];
extern char D_0036936C[];

int func_0020BBF0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0036936C))))) {
        func_00241328(((int)&D_00369368), ((int)&D_0032A4D8));
        *((int *)((int)&D_0036936C)) = 0x1;
    }
    return *((int *)((int)&D_00369368));
}
