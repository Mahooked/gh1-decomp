extern int D_0042E000;
extern int D_00330BC8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002DC920(void) {
    int *p = &D_0042E000;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00330BC8, &D_00343A90);
    }
    return p;
}
