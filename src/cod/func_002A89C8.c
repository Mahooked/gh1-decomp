extern int D_0042CC08;
extern int D_00310AE8;
extern int D_0042CC78;

extern void func_002B68B8();
extern void func_001016B8();

int *func_002A89C8(void) {
    int *p = &D_0042CC08;
    if (!*p) {
        func_002B68B8();
        func_001016B8(p, &D_00310AE8, &D_0042CC78);
    }
    return p;
}
