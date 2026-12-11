extern int D_0042CB58;
extern int D_0030FBA0;
extern int D_0042CB68;

extern void func_002A66D0();
extern void func_001016B8();

int *func_002A6680(void) {
    int *p = &D_0042CB58;
    if (!*p) {
        func_002A66D0();
        func_001016B8(p, &D_0030FBA0, &D_0042CB68);
    }
    return p;
}
