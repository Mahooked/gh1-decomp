extern int D_0042D410;
extern int D_00321C30;
extern int D_0042D440;

extern void func_002BA5F0();
extern void func_001016B8();

int *func_002BA4C8(void) {
    int *p = &D_0042D410;
    if (!*p) {
        func_002BA5F0();
        func_001016B8(p, &D_00321C30, &D_0042D440);
    }
    return p;
}
