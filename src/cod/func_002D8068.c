extern int D_00343E98;
extern int D_0032C7A0;

extern void func_00100B60();

int *func_002D8068(void) {
    int *p = &D_00343E98;
    if (!*p) {
        func_00100B60(p, &D_0032C7A0);
    }
    return p;
}
