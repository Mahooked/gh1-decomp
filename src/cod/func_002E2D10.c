extern int D_42E3F8;
extern int D_0033DB80;
extern int D_0033DBA0;

extern void func_00299470();
extern void func_002E1C40();
extern void func_00100B18();

int *func_002E2D10(void) {
    int *p = &D_42E3F8;
    if (!*p) {
        func_00299470();
        func_002E1C40();
        func_00100B18(p, &D_0033DB80, &D_0033DBA0, 2);
    }
    return p;
}
