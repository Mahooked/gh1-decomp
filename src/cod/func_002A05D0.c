extern int D_0042C6D8;
extern int D_00308840;
extern int D_00308850;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A05D0(void) {
    int *p = &D_0042C6D8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00308840, &D_00308850, 1);
    }
    return p;
}
