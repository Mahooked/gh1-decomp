extern int D_00343FE0;
extern int D_0033F2A8;

extern void func_00100B60();

int *func_002E4340(void) {
    int *p = &D_00343FE0;
    if (!*p) {
        func_00100B60(p, &D_0033F2A8);
    }
    return p;
}
