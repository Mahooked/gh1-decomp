extern int D_0042BE58;
extern int D_00313518;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002AC478(void) {
    int *p = &D_0042BE58;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00313518, &D_00343A80);
    }
    return p;
}
