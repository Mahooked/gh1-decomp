extern int D_0042D050;
extern int D_00317380;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002B0918(void) {
    int *p = &D_0042D050;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00317380, &D_00343A90);
    }
    return p;
}
