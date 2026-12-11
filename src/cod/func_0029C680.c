extern int D_0042C388;
extern int D_00304E38;
extern int D_0042C268;

extern void func_002CE778();
extern void func_00100B40();

int *func_0029C680(void) {
    int *p = &D_0042C388;
    if (!*p) {
        func_002CE778();
        func_00100B40(p, &D_00304E38, &D_0042C268);
    }
    return p;
}
