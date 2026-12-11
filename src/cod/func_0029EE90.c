extern int D_0042C648;
extern int D_003078C0;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_0029EE90(void) {
    int *p = &D_0042C648;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_003078C0, &D_00343BB0);
    }
    return p;
}
