extern int D_00343FD0;
extern int D_0033EDF0;

extern void func_00100B60();

int *func_002E4070(void) {
    int *p = &D_00343FD0;
    if (!*p) {
        func_00100B60(p, &D_0033EDF0);
    }
    return p;
}
