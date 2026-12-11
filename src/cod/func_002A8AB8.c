extern int D_0042CC38;
extern int D_00310B38;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002A8AB8(void) {
    int *p = &D_0042CC38;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00310B38, &D_00343A80);
    }
    return p;
}
