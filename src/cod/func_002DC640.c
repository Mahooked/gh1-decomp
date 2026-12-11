extern int D_0042DFF0;
extern int D_003309A8;
extern int D_00343EE0;

extern void func_002DC510();
extern void func_00100B40();

int *func_002DC640(void) {
    int *p = &D_0042DFF0;
    if (!*p) {
        func_002DC510();
        func_00100B40(p, &D_003309A8, &D_00343EE0);
    }
    return p;
}
