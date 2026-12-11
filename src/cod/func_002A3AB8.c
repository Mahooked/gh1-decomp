extern int D_0042C9A8;
extern int D_0030C528;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002A3AB8(void) {
    int *p = &D_0042C9A8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_0030C528, &D_00343A90);
    }
    return p;
}
