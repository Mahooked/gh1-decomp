extern int D_00343F38;
extern int D_0033CC70;

extern void func_00100B60();

int *func_002E23A8(void) {
    int *p = &D_00343F38;
    if (!*p) {
        func_00100B60(p, &D_0033CC70);
    }
    return p;
}
