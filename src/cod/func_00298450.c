extern int D_00343AC0;
extern int D_002FEA58;

extern void func_00100B60();

int *func_00298450(void) {
    int *p = &D_00343AC0;
    if (!*p) {
        func_00100B60(p, &D_002FEA58);
    }
    return p;
}
