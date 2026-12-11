extern int D_0042D640;
extern int D_003249A8;
extern int D_00343DC0;

extern void func_002C4608();
extern void func_001016B8();

int *func_002C4518(void) {
    int *p = &D_0042D640;
    if (!*p) {
        func_002C4608();
        func_001016B8(p, &D_003249A8, &D_00343DC0);
    }
    return p;
}
