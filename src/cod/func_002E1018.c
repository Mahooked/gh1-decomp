extern int D_00343F20;
extern int D_003357B0;

extern void func_00100B60();

int *func_002E1018(void) {
    int *p = &D_00343F20;
    if (!*p) {
        func_00100B60(p, &D_003357B0);
    }
    return p;
}
