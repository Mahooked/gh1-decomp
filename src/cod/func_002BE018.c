extern int D_00343D90;
extern int D_00322690;

extern void func_00100B60();

int *func_002BE018(void) {
    int *p = &D_00343D90;
    if (!*p) {
        func_00100B60(p, &D_00322690);
    }
    return p;
}
