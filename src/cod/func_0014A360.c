extern int func_00241328();
extern char D_00309D18[];
extern char D_00344F60[];
extern char D_00344F64[];

int func_0014A360(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344F64))))) {
        func_00241328(((int)&D_00344F60), ((int)&D_00309D18));
        *((int *)((int)&D_00344F64)) = 0x1;
    }
    return *((int *)((int)&D_00344F60));
}
