extern int D_0042CFA0;
extern int D_003151A8;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002AE920(void) {
    int *p = &D_0042CFA0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_003151A8, &D_00343A80);
    }
    return p;
}
