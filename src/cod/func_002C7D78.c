extern int D_0042D690;
extern int D_00326120;
extern int D_00343BA0;

extern void func_0029DAB8();
extern void func_00100B40();

int *func_002C7D78(void) {
    int *p = &D_0042D690;
    if (!*p) {
        func_0029DAB8();
        func_00100B40(p, &D_00326120, &D_00343BA0);
    }
    return p;
}
