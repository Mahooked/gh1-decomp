extern int D_0042D890;
extern int D_00328AD0;
extern int D_00328AE8;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002CE490(void) {
    int *p = &D_0042D890;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_00328AD0, &D_00328AE8, 1);
    }
    return p;
}
