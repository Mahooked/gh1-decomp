extern int D_0042CEE0;
extern int D_00314798;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002AE0F0(void) {
    int *p = &D_0042CEE0;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00314798, &D_00343A90);
    }
    return p;
}
