extern int D_0042D200;
extern int D_00319380;
extern int D_0042C568;

extern void func_002BADE8();
extern void func_00100B40();

int *func_002B4000(void) {
    int *p = &D_0042D200;
    if (!*p) {
        func_002BADE8();
        func_00100B40(p, &D_00319380, &D_0042C568);
    }
    return p;
}
