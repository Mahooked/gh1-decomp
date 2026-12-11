extern int D_0042BD10;
extern int D_00310840;
extern int D_0042BD48;

extern void func_002A8978();
extern void func_001016B8();

int *func_002A85B8(void) {
    int *p = &D_0042BD10;
    if (!*p) {
        func_002A8978();
        func_001016B8(p, &D_00310840, &D_0042BD48);
    }
    return p;
}
