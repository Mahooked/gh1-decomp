extern int D_42E550;
extern int D_0033E828;
extern int D_0033E840;

extern void func_00299470();
extern void func_002E1C40();
extern void func_00100B18();

int *func_002E3CE8(void) {
    int *p = &D_42E550;
    if (!*p) {
        func_00299470();
        func_002E1C40();
        func_00100B18(p, &D_0033E828, &D_0033E840, 2);
    }
    return p;
}
