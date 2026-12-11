extern int D_0042DC60;
extern int D_0032C260;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002D4190(void) {
    int *p = &D_0042DC60;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0032C260, &D_00343A80);
    }
    return p;
}
