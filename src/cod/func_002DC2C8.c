extern int D_0042DFB0;
extern int D_00330228;
extern int D_0042DFD0;

extern void func_002DC3B8();
extern void func_001016B8();

int *func_002DC2C8(void) {
    int *p = &D_0042DFB0;
    if (!*p) {
        func_002DC3B8();
        func_001016B8(p, &D_00330228, &D_0042DFD0);
    }
    return p;
}
