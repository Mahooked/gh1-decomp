extern int D_0042BF58;
extern int D_00331270;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002DCB88(void) {
    int *p = &D_0042BF58;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00331270, &D_00343A90);
    }
    return p;
}
