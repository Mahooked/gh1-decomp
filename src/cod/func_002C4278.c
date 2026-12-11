extern int D_0042D1D0;
extern int D_003248D8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002C4278(void) {
    int *p = &D_0042D1D0;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_003248D8, &D_00343A90);
    }
    return p;
}
