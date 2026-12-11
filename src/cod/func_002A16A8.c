extern int D_0042C748;
extern int D_003091D0;
extern int D_0042C778;

extern void func_002A1798();
extern void func_001016B8();

int *func_002A16A8(void) {
    int *p = &D_0042C748;
    if (!*p) {
        func_002A1798();
        func_001016B8(p, &D_003091D0, &D_0042C778);
    }
    return p;
}
