extern int D_0042E060;
extern int D_00331988;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002DD6D0(void) {
    int *p = &D_0042E060;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00331988, &D_00343A90);
    }
    return p;
}
