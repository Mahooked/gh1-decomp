extern int D_0042D160;
extern int D_00318000;
extern int D_0042D170;

extern void func_002B3190();
extern void func_001016B8();

int *func_002B3140(void) {
    int *p = &D_0042D160;
    if (!*p) {
        func_002B3190();
        func_001016B8(p, &D_00318000, &D_0042D170);
    }
    return p;
}
