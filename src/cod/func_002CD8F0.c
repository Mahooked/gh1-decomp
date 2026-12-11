extern int D_0042D840;
extern int D_00328508;
extern int D_00328518;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002CD8F0(void) {
    int *p = &D_0042D840;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_00328508, &D_00328518, 1);
    }
    return p;
}
