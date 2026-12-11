extern int D_00343E38;
extern int D_0032B7E0;

extern void func_00100B60();

int *func_002D2110(void) {
    int *p = &D_00343E38;
    if (!*p) {
        func_00100B60(p, &D_0032B7E0);
    }
    return p;
}
