extern int func_00241328();
extern char D_0032A510[];
extern char D_00369380[];
extern char D_00369384[];

int func_0020C388(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00369384))))) {
        func_00241328(((int)&D_00369380), ((int)&D_0032A510));
        *((int *)((int)&D_00369384)) = 0x1;
    }
    return *((int *)((int)&D_00369380));
}
