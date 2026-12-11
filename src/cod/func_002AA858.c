extern int D_0042CCF8;
extern int D_00311B20;
extern int D_00343C90;

extern void func_002AAA88();
extern void func_001016B8();

int *func_002AA858(void) {
    int *p = &D_0042CCF8;
    if (!*p) {
        func_002AAA88();
        func_001016B8(p, &D_00311B20, &D_00343C90);
    }
    return p;
}
