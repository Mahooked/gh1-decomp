extern int D_0042D870;
extern int D_003287D0;
extern int D_0042D880;

extern void func_002CDEA8();
extern void func_001016B8();

int *func_002CDE58(void) {
    int *p = &D_0042D870;
    if (!*p) {
        func_002CDEA8();
        func_001016B8(p, &D_003287D0, &D_0042D880);
    }
    return p;
}
