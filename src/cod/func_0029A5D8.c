extern int D_0042C0F8;
extern int D_00301DA0;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_0029A5D8(void) {
    int *p = &D_0042C0F8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00301DA0, &D_00343A90);
    }
    return p;
}
