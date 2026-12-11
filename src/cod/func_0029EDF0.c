extern int D_0042BF38;
extern int D_00307860;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_0029EDF0(void) {
    int *p = &D_0042BF38;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00307860, &D_00343A80);
    }
    return p;
}
