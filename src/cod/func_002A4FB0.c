extern int D_0042CAA8;
extern int D_0030DEE0;
extern int D_00343C48;

extern void func_002A5000();
extern void func_001016B8();

int *func_002A4FB0(void) {
    int *p = &D_0042CAA8;
    if (!*p) {
        func_002A5000();
        func_001016B8(p, &D_0030DEE0, &D_00343C48);
    }
    return p;
}
