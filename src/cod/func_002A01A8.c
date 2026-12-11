extern int D_0042C668;
extern int D_00308058;
extern int D_00308068;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A01A8(void) {
    int *p = &D_0042C668;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00308058, &D_00308068, 1);
    }
    return p;
}
