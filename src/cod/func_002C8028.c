extern int D_0042D710;
extern int D_00326430;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C8028(void) {
    int *p = &D_0042D710;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00326430, &D_00343A80);
    }
    return p;
}
