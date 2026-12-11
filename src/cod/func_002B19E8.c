extern int D_0042D0E0;
extern int D_00317B28;
extern int D_0042D120;

extern void func_002B1BD8();
extern void func_001016B8();

int *func_002B19E8(void) {
    int *p = &D_0042D0E0;
    if (!*p) {
        func_002B1BD8();
        func_001016B8(p, &D_00317B28, &D_0042D120);
    }
    return p;
}
