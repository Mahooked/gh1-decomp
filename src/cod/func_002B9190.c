extern int D_00343D68;
extern int D_00321170;

extern void func_00100B60();

int *func_002B9190(void) {
    int *p = &D_00343D68;
    if (!*p) {
        func_00100B60(p, &D_00321170);
    }
    return p;
}
