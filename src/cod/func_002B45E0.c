extern int D_0042D290;
extern int D_00319B18;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002B45E0(void) {
    int *p = &D_0042D290;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00319B18, &D_00343A80);
    }
    return p;
}
