extern int D_0042D080;
extern int D_00317A08;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002B1418(void) {
    int *p = &D_0042D080;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00317A08, &D_00343A90);
    }
    return p;
}
