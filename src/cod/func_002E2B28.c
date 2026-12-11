extern int D_00343F78;
extern int D_0033D668;

extern void func_00100B60();

int *func_002E2B28(void) {
    int *p = &D_00343F78;
    if (!*p) {
        func_00100B60(p, &D_0033D668);
    }
    return p;
}
