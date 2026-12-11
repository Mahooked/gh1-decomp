extern int D_0042DFE0;
extern int D_00330710;
extern int D_00343EE0;

extern void func_002DC510();
extern void func_00100B40();

int *func_002DC448(void) {
    int *p = &D_0042DFE0;
    if (!*p) {
        func_002DC510();
        func_00100B40(p, &D_00330710, &D_00343EE0);
    }
    return p;
}
