extern int D_0042C018;
extern int D_00300040;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002993E0(void) {
    int *p = &D_0042C018;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00300040, &D_00343A80);
    }
    return p;
}
