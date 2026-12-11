extern int D_0042C828;
extern int D_00309B28;
extern int D_0042C858;

extern void func_002A20A0();
extern void func_001016B8();

int *func_002A1F00(void) {
    int *p = &D_0042C828;
    if (!*p) {
        func_002A20A0();
        func_001016B8(p, &D_00309B28, &D_0042C858);
    }
    return p;
}
