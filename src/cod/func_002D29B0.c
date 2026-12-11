extern int D_0042DBC0;
extern int D_0032BB88;
extern int D_00343E48;

extern void func_002D2D20();
extern void func_00100B40();

int *func_002D29B0(void) {
    int *p = &D_0042DBC0;
    if (!*p) {
        func_002D2D20();
        func_00100B40(p, &D_0032BB88, &D_00343E48);
    }
    return p;
}
