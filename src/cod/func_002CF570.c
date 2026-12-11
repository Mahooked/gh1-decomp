extern int D_0042D970;
extern int D_00329D38;
extern int D_0042D980;

extern void func_002CF5C0();
extern void func_001016B8();

int *func_002CF570(void) {
    int *p = &D_0042D970;
    if (!*p) {
        func_002CF5C0();
        func_001016B8(p, &D_00329D38, &D_0042D980);
    }
    return p;
}
