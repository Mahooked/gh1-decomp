extern int func_0010ADF8();
extern int func_0028B710();
extern char D_003443F0[];
extern char D_00344434[];
extern char func_0010AD30[];

int func_0010ADA0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_00344434))))) {
        func_0010ADF8(((int)&D_003443F0), p1, p2, p3);
        *((int *)((int)&D_00344434)) = 0x1;
        func_0028B710(((int)&func_0010AD30));
    }
    return ((int)&D_003443F0);
}
