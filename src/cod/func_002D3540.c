extern int D_00343E60;
extern int D_0032BEF8;

extern void func_00100B60();

int *func_002D3540(void) {
    int *p = &D_00343E60;
    if (!*p) {
        func_00100B60(p, &D_0032BEF8);
    }
    return p;
}
