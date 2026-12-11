extern int D_00343EA0;
extern int D_0032C7A8;

extern void func_00100B60();

int *func_002D80A8(void) {
    int *p = &D_00343EA0;
    if (!*p) {
        func_00100B60(p, &D_0032C7A8);
    }
    return p;
}
