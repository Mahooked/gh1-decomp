extern int D_0042BD38;
extern int D_00303358;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_0029B810(void) {
    int *p = &D_0042BD38;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00303358, &D_00343A80);
    }
    return p;
}
