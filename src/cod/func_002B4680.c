extern int D_00343D50;
extern int D_00319B78;

extern void func_00100B60();

int *func_002B4680(void) {
    int *p = &D_00343D50;
    if (!*p) {
        func_00100B60(p, &D_00319B78);
    }
    return p;
}
