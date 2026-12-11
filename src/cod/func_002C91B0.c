extern int D_0042D7E0;
extern int D_00327B60;
extern int D_00327B70;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002C91B0(void) {
    int *p = &D_0042D7E0;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_00327B60, &D_00327B70, 1);
    }
    return p;
}
