extern int D_0042DF70;
extern int D_00330238;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002DC318(void) {
    int *p = &D_0042DF70;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00330238, &D_00343A80);
    }
    return p;
}
