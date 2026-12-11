extern int D_0042CFB0;
extern int D_00315378;
extern int D_0042CEE0;

extern void func_002AE0F0();
extern void func_00100B40();

int *func_002AE970(void) {
    int *p = &D_0042CFB0;
    if (!*p) {
        func_002AE0F0();
        func_00100B40(p, &D_00315378, &D_0042CEE0);
    }
    return p;
}
