extern int D_0042D1A0;
extern int D_00318D80;
extern int D_0042D1D0;

extern void func_002C4278();
extern void func_00100B40();

int *func_002B3660(void) {
    int *p = &D_0042D1A0;
    if (!*p) {
        func_002C4278();
        func_00100B40(p, &D_00318D80, &D_0042D1D0);
    }
    return p;
}
