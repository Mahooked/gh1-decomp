extern int D_00343BD0;
extern int D_00308250;

extern void func_00100B60();

int *func_002A03D8(void) {
    int *p = &D_00343BD0;
    if (!*p) {
        func_00100B60(p, &D_00308250);
    }
    return p;
}
