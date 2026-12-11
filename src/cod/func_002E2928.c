extern int D_42E3C8;
extern int D_0033D5E8;
extern int D_00343F78;

extern void func_002E2B28();
extern void func_00100B40();

int *func_002E2928(void) {
    int *p = &D_42E3C8;
    if (!*p) {
        func_002E2B28();
        func_00100B40(p, &D_0033D5E8, &D_00343F78);
    }
    return p;
}
