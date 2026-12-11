extern int D_00343F28;
extern int D_0033CAE8;

extern void func_00100B60();

int *func_002E1EC0(void) {
    int *p = &D_00343F28;
    if (!*p) {
        func_00100B60(p, &D_0033CAE8);
    }
    return p;
}
