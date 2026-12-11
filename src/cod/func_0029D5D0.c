extern int D_0042C4B8;
extern int D_00305D20;
extern int D_00343AE0;

extern void func_00298F28();
extern void func_00100B40();

int *func_0029D5D0(void) {
    int *p = &D_0042C4B8;
    if (!*p) {
        func_00298F28();
        func_00100B40(p, &D_00305D20, &D_00343AE0);
    }
    return p;
}
