extern int D_0042CBB8;
extern int D_00310918;
extern int D_0042CC38;

extern void func_002A8AB8();
extern void func_001016B8();

int *func_002A87E8(void) {
    int *p = &D_0042CBB8;
    if (!*p) {
        func_002A8AB8();
        func_001016B8(p, &D_00310918, &D_0042CC38);
    }
    return p;
}
