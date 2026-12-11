extern int D_00343F68;
extern int D_0033CFE0;

extern void func_00100B60();

int *func_002E2638(void) {
    int *p = &D_00343F68;
    if (!*p) {
        func_00100B60(p, &D_0033CFE0);
    }
    return p;
}
