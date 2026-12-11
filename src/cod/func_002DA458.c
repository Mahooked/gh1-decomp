extern int D_0042DEB0;
extern int D_0032E470;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002DA458(void) {
    int *p = &D_0042DEB0;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_0032E470, &D_00343A90);
    }
    return p;
}
