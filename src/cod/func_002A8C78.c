extern int D_00343C88;
extern int D_00310C70;

extern void func_00100B60();

int *func_002A8C78(void) {
    int *p = &D_00343C88;
    if (!*p) {
        func_00100B60(p, &D_00310C70);
    }
    return p;
}
