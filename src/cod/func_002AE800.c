extern int D_0042CF70;
extern int D_003150E0;
extern int D_0042CEE0;

extern void func_002AE0F0();
extern void func_00100B40();

int *func_002AE800(void) {
    int *p = &D_0042CF70;
    if (!*p) {
        func_002AE0F0();
        func_00100B40(p, &D_003150E0, &D_0042CEE0);
    }
    return p;
}
