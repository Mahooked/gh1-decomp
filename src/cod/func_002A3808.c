extern int D_0042C998;
extern int D_0030C248;
extern int D_00343C20;

extern void func_002A3898();
extern void func_001016B8();

int *func_002A3808(void) {
    int *p = &D_0042C998;
    if (!*p) {
        func_002A3898();
        func_001016B8(p, &D_0030C248, &D_00343C20);
    }
    return p;
}
