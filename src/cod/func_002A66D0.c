extern int D_0042CB68;
extern int D_0030FC80;
extern int D_00343C68;

extern void func_002A6720();
extern void func_001016B8();

int *func_002A66D0(void) {
    int *p = &D_0042CB68;
    if (!*p) {
        func_002A6720();
        func_001016B8(p, &D_0030FC80, &D_00343C68);
    }
    return p;
}
