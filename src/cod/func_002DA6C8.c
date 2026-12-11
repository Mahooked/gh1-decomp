extern int D_0042DF00;
extern int D_0032EDB0;
extern int D_00343EE0;

extern void func_002DC510();
extern void func_00100B40();

int *func_002DA6C8(void) {
    int *p = &D_0042DF00;
    if (!*p) {
        func_002DC510();
        func_00100B40(p, &D_0032EDB0, &D_00343EE0);
    }
    return p;
}
