extern int D_0042CBF8;
extern int D_003109D8;
extern int D_0042CC68;

extern void func_002A8BE8();
extern void func_001016B8();

int *func_002A8928(void) {
    int *p = &D_0042CBF8;
    if (!*p) {
        func_002A8BE8();
        func_001016B8(p, &D_003109D8, &D_0042CC68);
    }
    return p;
}
