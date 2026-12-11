extern int D_42E158;
extern int D_00334DC0;
extern int D_00343DB8;

extern void func_002C2BB8();
extern void func_00100B40();

int *func_002E0430(void) {
    int *p = &D_42E158;
    if (!*p) {
        func_002C2BB8();
        func_00100B40(p, &D_00334DC0, &D_00343DB8);
    }
    return p;
}
