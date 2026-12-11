extern int D_0042CBE8;
extern int D_00310998;
extern int D_0042CC58;

extern void func_002A8B98();
extern void func_001016B8();

int *func_002A88D8(void) {
    int *p = &D_0042CBE8;
    if (!*p) {
        func_002A8B98();
        func_001016B8(p, &D_00310998, &D_0042CC58);
    }
    return p;
}
