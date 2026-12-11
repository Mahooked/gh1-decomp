extern int D_0042CC68;
extern int D_00310BF0;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002A8BE8(void) {
    int *p = &D_0042CC68;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00310BF0, &D_00343BB0);
    }
    return p;
}
