extern int D_00343E88;
extern int D_0032C780;

extern void func_00100B60();

int *func_002D7FE8(void) {
    int *p = &D_00343E88;
    if (!*p) {
        func_00100B60(p, &D_0032C780);
    }
    return p;
}
