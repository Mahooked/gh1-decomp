extern int D_0042CE60;
extern int D_00313F70;
extern int D_00343CF8;

extern void func_002ADD80();
extern void func_001016B8();

int *func_002ADC50(void) {
    int *p = &D_0042CE60;
    if (!*p) {
        func_002ADD80();
        func_001016B8(p, &D_00313F70, &D_00343CF8);
    }
    return p;
}
