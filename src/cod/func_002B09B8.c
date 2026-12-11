extern int D_0042D070;
extern int D_003174C0;
extern int D_0042D040;

extern void func_002B07A0();
extern void func_001016B8();

int *func_002B09B8(void) {
    int *p = &D_0042D070;
    if (!*p) {
        func_002B07A0();
        func_001016B8(p, &D_003174C0, &D_0042D040);
    }
    return p;
}
