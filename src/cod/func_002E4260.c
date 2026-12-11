extern int D_00343FD8;
extern int D_0033F0F8;

extern void func_00100B60();

int *func_002E4260(void) {
    int *p = &D_00343FD8;
    if (!*p) {
        func_00100B60(p, &D_0033F0F8);
    }
    return p;
}
