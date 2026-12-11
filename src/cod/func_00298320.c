extern int D_0042BE98;
extern int D_002FE930;
extern int D_00343AB8;

extern void func_002983C0();
extern void func_001016B8();

int *func_00298320(void) {
    int *p = &D_0042BE98;
    if (!*p) {
        func_002983C0();
        func_001016B8(p, &D_002FE930, &D_00343AB8);
    }
    return p;
}
