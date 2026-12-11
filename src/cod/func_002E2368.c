extern int D_00343F30;
extern int D_0033CC58;

extern void func_00100B60();

int *func_002E2368(void) {
    int *p = &D_00343F30;
    if (!*p) {
        func_00100B60(p, &D_0033CC58);
    }
    return p;
}
