extern int D_0042C5F8;
extern int D_003077A8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_0029EB88(void) {
    int *p = &D_0042C5F8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_003077A8, &D_00343A90);
    }
    return p;
}
