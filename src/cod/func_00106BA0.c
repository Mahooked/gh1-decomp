extern int func_00106BF8();
extern int func_0028B710();
extern char D_00344288[];
extern char D_003442A0[];
extern char func_00106B50[];

int func_00106BA0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_003442A0))))) {
        func_00106BF8(((int)&D_00344288), p1, p2, p3);
        *((int *)((int)&D_003442A0)) = 0x1;
        func_0028B710(((int)&func_00106B50));
    }
    return ((int)&D_00344288);
}
