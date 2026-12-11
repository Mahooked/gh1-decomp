extern int D_0042D1C0;
extern int D_00318EB0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002B3718(void) {
    int *p = &D_0042D1C0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00318EB0, &D_00343A80);
    }
    return p;
}
