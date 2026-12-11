extern int D_0042D770;
extern int D_00326EB8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002C88F0(void) {
    int *p = &D_0042D770;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00326EB8, &D_00343A90);
    }
    return p;
}
