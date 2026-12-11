extern int D_00343F90;
extern int D_0033DFB8;

extern void func_00100B60();

int *func_002E3220(void) {
    int *p = &D_00343F90;
    if (!*p) {
        func_00100B60(p, &D_0033DFB8);
    }
    return p;
}
