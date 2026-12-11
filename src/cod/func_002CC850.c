extern int D_0042D830;
extern int D_003280B0;
extern int D_00343DF8;

extern void func_002CC920();
extern void func_001016B8();

int *func_002CC850(void) {
    int *p = &D_0042D830;
    if (!*p) {
        func_002CC920();
        func_001016B8(p, &D_003280B0, &D_00343DF8);
    }
    return p;
}
