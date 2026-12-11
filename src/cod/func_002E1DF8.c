extern int D_42E278;
extern int D_0033C838;
extern int D_00343AF8;

extern void func_00299470();
extern void func_001016B8();

int *func_002E1DF8(void) {
    int *p = &D_42E278;
    if (!*p) {
        func_00299470();
        func_001016B8(p, &D_0033C838, &D_00343AF8);
    }
    return p;
}
