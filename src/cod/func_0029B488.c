extern int D_0042C1E8;
extern int D_00302830;
extern int D_0042BF58;

extern void func_002DCB88();
extern void func_00100B40();

int *func_0029B488(void) {
    int *p = &D_0042C1E8;
    if (!*p) {
        func_002DCB88();
        func_00100B40(p, &D_00302830, &D_0042BF58);
    }
    return p;
}
