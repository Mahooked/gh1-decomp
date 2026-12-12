extern int func_00241328();
extern char D_0032E1D0[];
extern char D_0038A030[];
extern char D_0038A034[];

int func_00220A90(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0038A034))))) {
        func_00241328(((int)&D_0038A030), ((int)&D_0032E1D0));
        *((int *)((int)&D_0038A034)) = 0x1;
    }
    return *((int *)((int)&D_0038A030));
}
