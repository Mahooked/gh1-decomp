extern int D_0042D6E0;
extern int D_003262E8;
extern int D_00343DD8;

extern void func_002C80C8();
extern void func_001016B8();

int *func_002C7F88(void) {
    int *p = &D_0042D6E0;
    if (!*p) {
        func_002C80C8();
        func_001016B8(p, &D_003262E8, &D_00343DD8);
    }
    return p;
}
