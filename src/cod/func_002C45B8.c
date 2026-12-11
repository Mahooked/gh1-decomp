extern int D_0042D660;
extern int D_00324AB8;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C45B8(void) {
    int *p = &D_0042D660;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00324AB8, &D_00343A80);
    }
    return p;
}
