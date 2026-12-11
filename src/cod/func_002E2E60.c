extern int D_00343F88;
extern int D_0033DC18;

extern void func_00100B60();

int *func_002E2E60(void) {
    int *p = &D_00343F88;
    if (!*p) {
        func_00100B60(p, &D_0033DC18);
    }
    return p;
}
