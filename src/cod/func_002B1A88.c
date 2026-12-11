extern int D_0042D100;
extern int D_00317B70;
extern int D_0042D140;

extern void func_002B1C78();
extern void func_001016B8();

int *func_002B1A88(void) {
    int *p = &D_0042D100;
    if (!*p) {
        func_002B1C78();
        func_001016B8(p, &D_00317B70, &D_0042D140);
    }
    return p;
}
