extern int D_0042BE18;
extern int D_002FE198;
extern int D_00343AA0;

extern void func_00102610();
extern void func_00100B40();

int *func_00102578(void) {
    int *p = &D_0042BE18;
    if (!*p) {
        func_00102610();
        func_00100B40(p, &D_002FE198, &D_00343AA0);
    }
    return p;
}
