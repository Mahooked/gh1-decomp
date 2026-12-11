extern int D_0042D960;
extern int D_003299E0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002CF348(void) {
    int *p = &D_0042D960;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_003299E0, &D_00343A80);
    }
    return p;
}
