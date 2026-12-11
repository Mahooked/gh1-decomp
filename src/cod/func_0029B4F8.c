extern int D_0042C1F8;
extern int D_00302CF8;
extern int D_0042BE78;

extern void func_002E0490();
extern void func_00100B40();

int *func_0029B4F8(void) {
    int *p = &D_0042C1F8;
    if (!*p) {
        func_002E0490();
        func_00100B40(p, &D_00302CF8, &D_0042BE78);
    }
    return p;
}
