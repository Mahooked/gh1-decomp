extern int D_0042CFD0;
extern int D_003156B8;
extern int D_00343D08;

extern void func_002AF080();
extern void func_001016B8();

int *func_002AF030(void) {
    int *p = &D_0042CFD0;
    if (!*p) {
        func_002AF080();
        func_001016B8(p, &D_003156B8, &D_00343D08);
    }
    return p;
}
