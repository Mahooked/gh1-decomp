extern int D_0042D610;
extern int D_00323D70;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002C2C28(void) {
    int *p = &D_0042D610;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00323D70, &D_00343A80);
    }
    return p;
}
