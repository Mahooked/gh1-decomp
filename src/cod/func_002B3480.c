extern int D_00343D40;
extern int D_00318A78;

extern void func_00100B60();

int *func_002B3480(void) {
    int *p = &D_00343D40;
    if (!*p) {
        func_00100B60(p, &D_00318A78);
    }
    return p;
}
