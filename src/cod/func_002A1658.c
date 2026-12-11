extern int D_0042C738;
extern int D_003091B0;
extern int D_0042C768;

extern void func_002A1748();
extern void func_001016B8();

int *func_002A1658(void) {
    int *p = &D_0042C738;
    if (!*p) {
        func_002A1748();
        func_001016B8(p, &D_003091B0, &D_0042C768);
    }
    return p;
}
