extern int D_00343F50;
extern int D_0033CCA8;

extern void func_00100B60();

int *func_002E2328(void) {
    int *p = &D_00343F50;
    if (!*p) {
        func_00100B60(p, &D_0033CCA8);
    }
    return p;
}
