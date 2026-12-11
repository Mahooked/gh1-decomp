extern int D_00343AB8;
extern int D_002FEA08;

extern void func_00100B60();

int *func_002983C0(void) {
    int *p = &D_00343AB8;
    if (!*p) {
        func_00100B60(p, &D_002FEA08);
    }
    return p;
}
