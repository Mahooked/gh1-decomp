extern int D_00343BB0;
extern int D_00307928;

extern void func_00100B60();

int *func_0029EF20(void) {
    int *p = &D_00343BB0;
    if (!*p) {
        func_00100B60(p, &D_00307928);
    }
    return p;
}
