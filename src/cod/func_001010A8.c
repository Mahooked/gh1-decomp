extern int D_0042BD98;
extern int D_002FDF98;
extern int D_00343AA0;

extern void func_00102610();
extern void func_00100B40();

int *func_001010A8(void) {
    int *p = &D_0042BD98;
    if (!*p) {
        func_00102610();
        func_00100B40(p, &D_002FDF98, &D_00343AA0);
    }
    return p;
}
