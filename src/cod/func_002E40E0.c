extern int D_42E5B0;
extern int D_0033EEB8;
extern int D_00343F48;

extern void func_002E22E8();
extern void func_00100B40();

int *func_002E40E0(void) {
    int *p = &D_42E5B0;
    if (!*p) {
        func_002E22E8();
        func_00100B40(p, &D_0033EEB8, &D_00343F48);
    }
    return p;
}
