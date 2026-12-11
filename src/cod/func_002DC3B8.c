extern int D_0042DFD0;
extern int D_003302B0;
extern int D_00343EF8;

extern void func_002DC408();
extern void func_001016B8();

int *func_002DC3B8(void) {
    int *p = &D_0042DFD0;
    if (!*p) {
        func_002DC408();
        func_001016B8(p, &D_003302B0, &D_00343EF8);
    }
    return p;
}
