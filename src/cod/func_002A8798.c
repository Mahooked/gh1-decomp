extern int D_0042CBA8;
extern int D_003108F0;
extern int D_0042CC28;

extern void func_002A8A68();
extern void func_001016B8();

int *func_002A8798(void) {
    int *p = &D_0042CBA8;
    if (!*p) {
        func_002A8A68();
        func_001016B8(p, &D_003108F0, &D_0042CC28);
    }
    return p;
}
