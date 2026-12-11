extern int D_0042D860;
extern int D_003287C0;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002CDE08(void) {
    int *p = &D_0042D860;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_003287C0, &D_00343A90);
    }
    return p;
}
