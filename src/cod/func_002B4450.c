extern int D_0042D250;
extern int D_00319A48;
extern int D_0042C5C8;

extern void func_002C46A8();
extern void func_00100B40();

int *func_002B4450(void) {
    int *p = &D_0042D250;
    if (!*p) {
        func_002C46A8();
        func_00100B40(p, &D_00319A48, &D_0042C5C8);
    }
    return p;
}
