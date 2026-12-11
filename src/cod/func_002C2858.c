extern int D_0042D360;
extern int D_00323A80;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002C2858(void) {
    int *p = &D_0042D360;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00323A80, &D_00343A90);
    }
    return p;
}
