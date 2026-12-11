extern int D_0042CB08;
extern int D_0030F210;
extern int D_00343C60;

extern void func_002A6550();
extern void func_001016B8();

int *func_002A6500(void) {
    int *p = &D_0042CB08;
    if (!*p) {
        func_002A6550();
        func_001016B8(p, &D_0030F210, &D_00343C60);
    }
    return p;
}
