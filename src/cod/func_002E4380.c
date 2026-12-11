extern int D_42E600;
extern int D_00341078;
extern int D_0042D050;

extern void func_002B0918();
extern void func_00100B40();

int *func_002E4380(void) {
    int *p = &D_42E600;
    if (!*p) {
        func_002B0918();
        func_00100B40(p, &D_00341078, &D_0042D050);
    }
    return p;
}
