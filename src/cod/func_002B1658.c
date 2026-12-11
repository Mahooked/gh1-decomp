extern int D_0042D0B0;
extern int D_00317AE0;
extern int D_00343D20;

extern void func_002B1B98();
extern void func_001016B8();

int *func_002B1658(void) {
    int *p = &D_0042D0B0;
    if (!*p) {
        func_002B1B98();
        func_001016B8(p, &D_00317AE0, &D_00343D20);
    }
    return p;
}
