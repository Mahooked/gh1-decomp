extern int D_0042C368;
extern int D_00304A28;
extern int D_0042C268;

extern void func_002CE778();
extern void func_00100B40();

int *func_0029C518(void) {
    int *p = &D_0042C368;
    if (!*p) {
        func_002CE778();
        func_00100B40(p, &D_00304A28, &D_0042C268);
    }
    return p;
}
