extern int D_0042C6F8;
extern int D_00308C18;
extern int D_00308C28;

extern void func_002CF3F8();
extern void func_00100B18();

int *func_002A07C0(void) {
    int *p = &D_0042C6F8;
    if (!*p) {
        func_002CF3F8();
        func_00100B18(p, &D_00308C18, &D_00308C28, 1);
    }
    return p;
}
