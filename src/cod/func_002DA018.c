extern int D_0042DE50;
extern int D_0032DF58;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002DA018(void) {
    int *p = &D_0042DE50;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0032DF58, &D_00343A80);
    }
    return p;
}
