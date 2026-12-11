extern int D_0042C0B8;
extern int D_00300B28;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_00299C50(void) {
    int *p = &D_0042C0B8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00300B28, &D_00343A90);
    }
    return p;
}
