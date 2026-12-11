extern int D_0042D1B0;
extern int D_00318DE0;
extern int D_0042D1C0;

extern void func_002B3718();
extern void func_001016B8();

int *func_002B36C8(void) {
    int *p = &D_0042D1B0;
    if (!*p) {
        func_002B3718();
        func_001016B8(p, &D_00318DE0, &D_0042D1C0);
    }
    return p;
}
