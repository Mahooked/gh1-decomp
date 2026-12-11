extern int D_0042D440;
extern int D_00321D58;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002BA5F0(void) {
    int *p = &D_0042D440;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00321D58, &D_00343A80);
    }
    return p;
}
