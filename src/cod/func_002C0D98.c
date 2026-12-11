extern int D_0042D590;
extern int D_00322F20;
extern int D_00343DA0;

extern void func_002C0ED8();
extern void func_00100B40();

int *func_002C0D98(void) {
    int *p = &D_0042D590;
    if (!*p) {
        func_002C0ED8();
        func_00100B40(p, &D_00322F20, &D_00343DA0);
    }
    return p;
}
