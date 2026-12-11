extern int D_00343F60;
extern int D_0033CF98;

extern void func_00100B60();

int *func_002E25A8(void) {
    int *p = &D_00343F60;
    if (!*p) {
        func_00100B60(p, &D_0033CF98);
    }
    return p;
}
