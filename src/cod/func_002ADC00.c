extern int D_0042CE50;
extern int D_00313F58;
extern int D_00343CF0;

extern void func_002ADD40();
extern void func_001016B8();

int *func_002ADC00(void) {
    int *p = &D_0042CE50;
    if (!*p) {
        func_002ADD40();
        func_001016B8(p, &D_00313F58, &D_00343CF0);
    }
    return p;
}
