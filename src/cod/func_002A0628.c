extern int D_00343BE8;
extern int D_00308B88;

extern void func_00100B60();

int *func_002A0628(void) {
    int *p = &D_00343BE8;
    if (!*p) {
        func_00100B60(p, &D_00308B88);
    }
    return p;
}
