extern int D_0042C878;
extern int D_00309F88;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002A2308(void) {
    int *p = &D_0042C878;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00309F88, &D_00343A90);
    }
    return p;
}
