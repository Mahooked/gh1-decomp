extern int D_0042C3B8;
extern int D_003052C0;
extern int D_0042C268;

extern void func_002CE778();
extern void func_00100B40();

int *func_0029CAC0(void) {
    int *p = &D_0042C3B8;
    if (!*p) {
        func_002CE778();
        func_00100B40(p, &D_003052C0, &D_0042C268);
    }
    return p;
}
