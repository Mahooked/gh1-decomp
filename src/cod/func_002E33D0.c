extern int D_00343FA8;
extern int D_0033E248;

extern void func_00100B60();

int *func_002E33D0(void) {
    int *p = &D_00343FA8;
    if (!*p) {
        func_00100B60(p, &D_0033E248);
    }
    return p;
}
