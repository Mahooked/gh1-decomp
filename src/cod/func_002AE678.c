extern int D_0042CF60;
extern int D_00314D78;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002AE678(void) {
    int *p = &D_0042CF60;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00314D78, &D_00343A80);
    }
    return p;
}
