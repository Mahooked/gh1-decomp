extern int D_0042C338;
extern int D_00304558;
extern int D_0042C268;

extern void func_002CE778();
extern void func_00100B40();

int *func_0029C2C0(void) {
    int *p = &D_0042C338;
    if (!*p) {
        func_002CE778();
        func_00100B40(p, &D_00304558, &D_0042C268);
    }
    return p;
}
