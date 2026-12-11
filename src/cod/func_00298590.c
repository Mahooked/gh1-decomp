extern int D_0042BEF8;
extern int D_002FED38;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_00298590(void) {
    int *p = &D_0042BEF8;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_002FED38, &D_00343A80);
    }
    return p;
}
