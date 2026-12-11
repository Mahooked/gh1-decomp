extern int D_0042CE18;
extern int D_00313EA8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002AD8B0(void) {
    int *p = &D_0042CE18;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_00313EA8, &D_00343A90);
    }
    return p;
}
