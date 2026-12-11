extern int D_00343F80;
extern int D_0033DA78;

extern void func_00100B60();

int *func_002E2CD0(void) {
    int *p = &D_00343F80;
    if (!*p) {
        func_00100B60(p, &D_0033DA78);
    }
    return p;
}
