extern int D_0042CB28;
extern int D_0030F7C8;
extern int D_0042CB38;

extern void func_002BDD30();
extern void func_001016B8();

int *func_002A65E0(void) {
    int *p = &D_0042CB28;
    if (!*p) {
        func_002BDD30();
        func_001016B8(p, &D_0030F7C8, &D_0042CB38);
    }
    return p;
}
