extern int D_0042D7D0;
extern int D_00327930;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C8F78(void) {
    int *p = &D_0042D7D0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00327930, &D_00343A80);
    }
    return p;
}
