extern int D_00343CE0;
extern int D_00312DF8;

extern void func_00100B60();

int *func_002AC320(void) {
    int *p = &D_00343CE0;
    if (!*p) {
        func_00100B60(p, &D_00312DF8);
    }
    return p;
}
