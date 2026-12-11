extern int D_00343EE0;
extern int D_003308F0;

extern void func_00100B60();

int *func_002DC510(void) {
    int *p = &D_00343EE0;
    if (!*p) {
        func_00100B60(p, &D_003308F0);
    }
    return p;
}
