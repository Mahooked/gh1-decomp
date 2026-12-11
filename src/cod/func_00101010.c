extern int D_0042BD88;
extern int D_002FDF88;
extern int D_00343AA0;

extern void func_00102610();
extern void func_00100B40();

int *func_00101010(void) {
    int *p = &D_0042BD88;
    if (!*p) {
        func_00102610();
        func_00100B40(p, &D_002FDF88, &D_00343AA0);
    }
    return p;
}
