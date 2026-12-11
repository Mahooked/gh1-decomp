extern int D_42E0F0;
extern int D_00334478;
extern int D_00343EE0;

extern void func_002DC510();
extern void func_00100B40();

int *func_002DFE00(void) {
    int *p = &D_42E0F0;
    if (!*p) {
        func_002DC510();
        func_00100B40(p, &D_00334478, &D_00343EE0);
    }
    return p;
}
