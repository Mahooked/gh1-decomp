extern int D_00343E30;
extern int D_003307F8;

extern void func_00100B60();

int *func_002DC4D0(void) {
    int *p = &D_00343E30;
    if (!*p) {
        func_00100B60(p, &D_003307F8);
    }
    return p;
}
