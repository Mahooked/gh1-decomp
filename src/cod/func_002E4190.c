extern int D_42E5C0;
extern int D_0033EFC0;
extern int D_00343F50;

extern void func_002E2328();
extern void func_00100B40();

int *func_002E4190(void) {
    int *p = &D_42E5C0;
    if (!*p) {
        func_002E2328();
        func_00100B40(p, &D_0033EFC0, &D_00343F50);
    }
    return p;
}
