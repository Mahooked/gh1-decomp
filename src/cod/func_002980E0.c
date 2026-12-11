extern int D_0042BE68;
extern int D_002FE528;
extern int D_00343AA8;

extern void func_00298130();
extern void func_001016B8();

int *func_002980E0(void) {
    int *p = &D_0042BE68;
    if (!*p) {
        func_00298130();
        func_001016B8(p, &D_002FE528, &D_00343AA8);
    }
    return p;
}
