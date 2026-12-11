extern int D_0042E030;
extern int D_00330DC8;
extern int D_00343EE0;

extern void func_002DC510();
extern void func_00100B40();

int *func_002DCA08(void) {
    int *p = &D_0042E030;
    if (!*p) {
        func_002DC510();
        func_00100B40(p, &D_00330DC8, &D_00343EE0);
    }
    return p;
}
