extern int D_00343CF8;
extern int D_00314040;

extern void func_00100B60();

int *func_002ADD80(void) {
    int *p = &D_00343CF8;
    if (!*p) {
        func_00100B60(p, &D_00314040);
    }
    return p;
}
