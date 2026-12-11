extern int D_0042CB48;
extern int D_0030F918;
extern int D_002ECCD8;

extern void func_00101A60();
extern void func_001016B8();

int *func_002A6630(void) {
    int *p = &D_0042CB48;
    if (!*p) {
        func_00101A60();
        func_001016B8(p, &D_0030F918, &D_002ECCD8);
    }
    return p;
}
