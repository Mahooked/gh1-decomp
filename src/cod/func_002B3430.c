extern int D_0042D190;
extern int D_00318990;
extern int D_00343D40;

extern void func_002B3480();
extern void func_001016B8();

int *func_002B3430(void) {
    int *p = &D_0042D190;
    if (!*p) {
        func_002B3480();
        func_001016B8(p, &D_00318990, &D_00343D40);
    }
    return p;
}
