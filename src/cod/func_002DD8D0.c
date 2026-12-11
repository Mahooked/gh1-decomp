extern int D_42E0A0;
extern int D_00331AA8;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002DD8D0(void) {
    int *p = &D_42E0A0;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00331AA8, &D_00343BB0);
    }
    return p;
}
