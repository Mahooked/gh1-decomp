extern int D_0042C938;
extern int D_0030B1D8;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002A34A8(void) {
    int *p = &D_0042C938;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0030B1D8, &D_00343A80);
    }
    return p;
}
