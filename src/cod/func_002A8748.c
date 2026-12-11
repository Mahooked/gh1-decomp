extern int D_0042CB98;
extern int D_003108D8;
extern int D_0042CC18;

extern void func_002A8A18();
extern void func_001016B8();

int *func_002A8748(void) {
    int *p = &D_0042CB98;
    if (!*p) {
        func_002A8A18();
        func_001016B8(p, &D_003108D8, &D_0042CC18);
    }
    return p;
}
