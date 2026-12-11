extern int D_0042BF18;
extern int D_002FEFD8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_00298778(void) {
    int *p = &D_0042BF18;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_002FEFD8, &D_00343A90);
    }
    return p;
}
