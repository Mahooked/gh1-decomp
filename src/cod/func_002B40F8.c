extern int D_0042D210;
extern int D_00319390;
extern int D_00343D48;

extern void func_002B4148();
extern void func_001016B8();

int *func_002B40F8(void) {
    int *p = &D_0042D210;
    if (!*p) {
        func_002B4148();
        func_001016B8(p, &D_00319390, &D_00343D48);
    }
    return p;
}
