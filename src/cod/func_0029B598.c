extern int D_0042BCD8;
extern int D_00302F60;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_0029B598(void) {
    int *p = &D_0042BCD8;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00302F60, &D_00343A80);
    }
    return p;
}
