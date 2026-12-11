extern int D_00343B28;
extern int D_003011D0;

extern void func_00100B60();

int *func_00299D78(void) {
    int *p = &D_00343B28;
    if (!*p) {
        func_00100B60(p, &D_003011D0);
    }
    return p;
}
