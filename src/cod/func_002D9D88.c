extern int D_0042DE00;
extern int D_0032D750;
extern int D_00343ED0;

extern void func_002D9B28();
extern void func_00100B40();

int *func_002D9D88(void) {
    int *p = &D_0042DE00;
    if (!*p) {
        func_002D9B28();
        func_00100B40(p, &D_0032D750, &D_00343ED0);
    }
    return p;
}
