extern int D_0042CB88;
extern int D_003108C8;
extern int D_0042CC08;

extern void func_002A89C8();
extern void func_001016B8();

int *func_002A86F8(void) {
    int *p = &D_0042CB88;
    if (!*p) {
        func_002A89C8();
        func_001016B8(p, &D_003108C8, &D_0042CC08);
    }
    return p;
}
