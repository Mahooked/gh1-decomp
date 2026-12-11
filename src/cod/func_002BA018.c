extern int D_00343D78;
extern int D_00321688;

extern void func_00100B60();

int *func_002BA018(void) {
    int *p = &D_00343D78;
    if (!*p) {
        func_00100B60(p, &D_00321688);
    }
    return p;
}
