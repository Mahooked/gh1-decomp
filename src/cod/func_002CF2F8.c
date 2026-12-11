extern int D_0042D950;
extern int D_003298D8;
extern int D_0042D960;

extern void func_002CF348();
extern void func_001016B8();

int *func_002CF2F8(void) {
    int *p = &D_0042D950;
    if (!*p) {
        func_002CF348();
        func_001016B8(p, &D_003298D8, &D_0042D960);
    }
    return p;
}
