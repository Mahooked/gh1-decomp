extern int D_0042BF68;
extern int D_002FF710;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_00298B30(void) {
    int *p = &D_0042BF68;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_002FF710, &D_00343A90);
    }
    return p;
}
