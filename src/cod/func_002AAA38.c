extern int D_0042CD58;
extern int D_00311C80;
extern int D_00343CA0;

extern void func_002AAB58();
extern void func_00100B40();

int *func_002AAA38(void) {
    int *p = &D_0042CD58;
    if (!*p) {
        func_002AAB58();
        func_00100B40(p, &D_00311C80, &D_00343CA0);
    }
    return p;
}
