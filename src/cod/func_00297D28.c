extern int D_0042BCE8;
extern int D_002FDD60;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_00297D28(void) {
    int *p = &D_0042BCE8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_002FDD60, &D_00343A90);
    }
    return p;
}
