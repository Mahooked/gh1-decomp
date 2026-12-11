extern int D_0042D150;
extern int D_00317F90;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002B30D0(void) {
    int *p = &D_0042D150;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00317F90, &D_00343A90);
    }
    return p;
}
