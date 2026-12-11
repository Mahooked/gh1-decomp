extern int D_00343E20;
extern int D_0032ADD8;

extern void func_00100B60();

int *func_002D0CF8(void) {
    int *p = &D_00343E20;
    if (!*p) {
        func_00100B60(p, &D_0032ADD8);
    }
    return p;
}
