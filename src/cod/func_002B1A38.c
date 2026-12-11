extern int D_0042D0F0;
extern int D_00317B50;
extern int D_0042D130;

extern void func_002B1C28();
extern void func_001016B8();

int *func_002B1A38(void) {
    int *p = &D_0042D0F0;
    if (!*p) {
        func_002B1C28();
        func_001016B8(p, &D_00317B50, &D_0042D130);
    }
    return p;
}
