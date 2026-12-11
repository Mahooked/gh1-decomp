extern int D_0042C778;
extern int D_003092F0;
extern int D_0042C798;

extern void func_002C6030();
extern void func_001016B8();

int *func_002A1798(void) {
    int *p = &D_0042C778;
    if (!*p) {
        func_002C6030();
        func_001016B8(p, &D_003092F0, &D_0042C798);
    }
    return p;
}
