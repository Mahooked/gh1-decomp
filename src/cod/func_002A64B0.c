extern int D_0042CAF8;
extern int D_0030F188;
extern int D_0042CB08;

extern void func_002A6500();
extern void func_001016B8();

int *func_002A64B0(void) {
    int *p = &D_0042CAF8;
    if (!*p) {
        func_002A6500();
        func_001016B8(p, &D_0030F188, &D_0042CB08);
    }
    return p;
}
