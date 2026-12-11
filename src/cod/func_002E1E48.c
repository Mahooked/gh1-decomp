extern int D_42E288;
extern int D_0033C970;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002E1E48(void) {
    int *p = &D_42E288;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_0033C970, &D_00343A90);
    }
    return p;
}
