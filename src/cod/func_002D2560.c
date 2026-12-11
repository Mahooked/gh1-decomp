extern int D_0042DB90;
extern int D_0032BA50;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002D2560(void) {
    int *p = &D_0042DB90;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_0032BA50, &D_00343A90);
    }
    return p;
}
