extern int D_00343F70;
extern int D_0033D0D0;

extern void func_00100B60();

int *func_002E2788(void) {
    int *p = &D_00343F70;
    if (!*p) {
        func_00100B60(p, &D_0033D0D0);
    }
    return p;
}
