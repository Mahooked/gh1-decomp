extern int D_0042D9C0;
extern int D_0032A338;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002CFB98(void) {
    int *p = &D_0042D9C0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0032A338, &D_00343A80);
    }
    return p;
}
