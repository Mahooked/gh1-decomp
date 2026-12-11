extern int D_0042D3D0;
extern int D_00321138;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002B9140(void) {
    int *p = &D_0042D3D0;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00321138, &D_00343BB0);
    }
    return p;
}
