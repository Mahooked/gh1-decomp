extern int D_00343E70;
extern int D_0032C6D8;

extern void func_00100B60();

int *func_002D7AB0(void) {
    int *p = &D_00343E70;
    if (!*p) {
        func_00100B60(p, &D_0032C6D8);
    }
    return p;
}
