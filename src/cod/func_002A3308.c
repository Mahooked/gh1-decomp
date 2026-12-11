extern int D_0042C908;
extern int D_0030AEE0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002A3308(void) {
    int *p = &D_0042C908;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0030AEE0, &D_00343A80);
    }
    return p;
}
