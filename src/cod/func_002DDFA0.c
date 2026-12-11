extern int D_42E0D0;
extern int D_00333520;
extern int D_00343EE0;

extern void func_002DC510();
extern void func_00100B40();

int *func_002DDFA0(void) {
    int *p = &D_42E0D0;
    if (!*p) {
        func_002DC510();
        func_00100B40(p, &D_00333520, &D_00343EE0);
    }
    return p;
}
