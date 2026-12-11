extern int D_00343FB8;
extern int D_0033E938;

extern void func_00100B60();

int *func_002E3E10(void) {
    int *p = &D_00343FB8;
    if (!*p) {
        func_00100B60(p, &D_0033E938);
    }
    return p;
}
