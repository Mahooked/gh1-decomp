extern int D_0042BED8;
extern int D_002FEC98;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002984E8(void) {
    int *p = &D_0042BED8;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_002FEC98, &D_00343A90);
    }
    return p;
}
