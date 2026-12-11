extern int D_0042D3C0;
extern int D_003210D8;
extern int D_00343D68;

extern void func_002B9190();
extern void func_001016B8();

int *func_002B90F0(void) {
    int *p = &D_0042D3C0;
    if (!*p) {
        func_002B9190();
        func_001016B8(p, &D_003210D8, &D_00343D68);
    }
    return p;
}
