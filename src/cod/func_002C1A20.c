extern int D_0042D5C0;
extern int D_003231D0;
extern int D_0042D5E0;

extern void func_002C1AC0();
extern void func_001016B8();

int *func_002C1A20(void) {
    int *p = &D_0042D5C0;
    if (!*p) {
        func_002C1AC0();
        func_001016B8(p, &D_003231D0, &D_0042D5E0);
    }
    return p;
}
