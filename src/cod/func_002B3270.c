extern int D_00343D38;
extern int D_003180F8;

extern void func_00100B60();

int *func_002B3270(void) {
    int *p = &D_00343D38;
    if (!*p) {
        func_00100B60(p, &D_003180F8);
    }
    return p;
}
