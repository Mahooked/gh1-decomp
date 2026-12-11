extern int D_00343BA8;
extern int D_00307918;

extern void func_00100B60();

int *func_0029EEE0(void) {
    int *p = &D_00343BA8;
    if (!*p) {
        func_00100B60(p, &D_00307918);
    }
    return p;
}
