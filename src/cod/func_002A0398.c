extern int D_00343BC8;
extern int D_00308210;

extern void func_00100B60();

int *func_002A0398(void) {
    int *p = &D_00343BC8;
    if (!*p) {
        func_00100B60(p, &D_00308210);
    }
    return p;
}
