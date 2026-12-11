extern int D_0042DEF0;
extern int D_0032EB18;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002DA638(void) {
    int *p = &D_0042DEF0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0032EB18, &D_00343A80);
    }
    return p;
}
