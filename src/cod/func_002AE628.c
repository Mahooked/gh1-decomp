extern int D_0042CF50;
extern int D_00314D50;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002AE628(void) {
    int *p = &D_0042CF50;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00314D50, &D_00343A80);
    }
    return p;
}
