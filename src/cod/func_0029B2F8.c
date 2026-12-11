extern int D_0042C1D8;
extern int D_00302270;
extern int D_00343B48;

extern void func_0029B398();
extern void func_001016B8();

int *func_0029B2F8(void) {
    int *p = &D_0042C1D8;
    if (!*p) {
        func_0029B398();
        func_001016B8(p, &D_00302270, &D_00343B48);
    }
    return p;
}
