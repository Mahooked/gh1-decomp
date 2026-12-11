extern int D_00343F48;
extern int D_0033CC90;

extern void func_00100B60();

int *func_002E22E8(void) {
    int *p = &D_00343F48;
    if (!*p) {
        func_00100B60(p, &D_0033CC90);
    }
    return p;
}
