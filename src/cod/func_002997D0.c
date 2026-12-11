extern int D_0042C058;
extern int D_003007B8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002997D0(void) {
    int *p = &D_0042C058;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_003007B8, &D_00343A90);
    }
    return p;
}
