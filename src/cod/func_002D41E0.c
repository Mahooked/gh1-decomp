extern int D_00343E68;
extern int D_0032C290;

extern void func_00100B60();

int *func_002D41E0(void) {
    int *p = &D_00343E68;
    if (!*p) {
        func_00100B60(p, &D_0032C290);
    }
    return p;
}
