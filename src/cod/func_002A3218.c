extern int D_0042C8D8;
extern int D_0030AE40;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002A3218(void) {
    int *p = &D_0042C8D8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_0030AE40, &D_00343A90);
    }
    return p;
}
