extern int D_00343BD8;
extern int D_00308260;

extern void func_00100B60();

int *func_002A0418(void) {
    int *p = &D_00343BD8;
    if (!*p) {
        func_00100B60(p, &D_00308260);
    }
    return p;
}
