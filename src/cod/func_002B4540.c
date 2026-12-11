extern int D_0042D270;
extern int D_00319A80;
extern int D_0042D2A0;

extern void func_002B4630();
extern void func_001016B8();

int *func_002B4540(void) {
    int *p = &D_0042D270;
    if (!*p) {
        func_002B4630();
        func_001016B8(p, &D_00319A80, &D_0042D2A0);
    }
    return p;
}
