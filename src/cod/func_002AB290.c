extern int D_0042CDB8;
extern int D_00312888;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002AB290(void) {
    int *p = &D_0042CDB8;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_00312888, &D_00343A80);
    }
    return p;
}
