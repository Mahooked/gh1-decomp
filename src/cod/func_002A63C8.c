extern int D_00343C58;
extern int D_0030EE28;

extern void func_00100B60();

int *func_002A63C8(void) {
    int *p = &D_00343C58;
    if (!*p) {
        func_00100B60(p, &D_0030EE28);
    }
    return p;
}
