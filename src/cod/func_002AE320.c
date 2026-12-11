extern int D_0042CF00;
extern int D_00314A88;
extern int D_0042CF10;

extern void func_002AE370();
extern void func_001016B8();

int *func_002AE320(void) {
    int *p = &D_0042CF00;
    if (!*p) {
        func_002AE370();
        func_001016B8(p, &D_00314A88, &D_0042CF10);
    }
    return p;
}
