extern int D_0042CB18;
extern int D_0030F740;
extern int D_0042CB28;

extern void func_002A65E0();
extern void func_001016B8();

int *func_002A6590(void) {
    int *p = &D_0042CB18;
    if (!*p) {
        func_002A65E0();
        func_001016B8(p, &D_0030F740, &D_0042CB28);
    }
    return p;
}
