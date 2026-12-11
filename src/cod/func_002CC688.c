extern int D_0042D800;
extern int D_00327FD8;
extern int D_00327FE8;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002CC688(void) {
    int *p = &D_0042D800;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_00327FD8, &D_00327FE8, 1);
    }
    return p;
}
