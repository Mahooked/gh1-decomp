extern int D_0042E050;
extern int D_00331168;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002DCB38(void) {
    int *p = &D_0042E050;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00331168, &D_00343A80);
    }
    return p;
}
