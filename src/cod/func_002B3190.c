extern int D_0042D170;
extern int D_00318020;
extern int D_00343D30;

extern void func_002B3230();
extern void func_001016B8();

int *func_002B3190(void) {
    int *p = &D_0042D170;
    if (!*p) {
        func_002B3230();
        func_001016B8(p, &D_00318020, &D_00343D30);
    }
    return p;
}
