extern int D_00343F18;
extern int D_00334B98;

extern void func_00100B60();

int *func_002E01C0(void) {
    int *p = &D_00343F18;
    if (!*p) {
        func_00100B60(p, &D_00334B98);
    }
    return p;
}
