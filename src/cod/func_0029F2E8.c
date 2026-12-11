extern int D_00343BB8;
extern int D_00307D50;

extern void func_00100B60();

int *func_0029F2E8(void) {
    int *p = &D_00343BB8;
    if (!*p) {
        func_00100B60(p, &D_00307D50);
    }
    return p;
}
