extern int D_0042DA40;
extern int D_0032B358;
extern int D_00343E30;

extern void func_002DC4D0();
extern void func_00100B40();

int *func_002D10F0(void) {
    int *p = &D_0042DA40;
    if (!*p) {
        func_002DC4D0();
        func_00100B40(p, &D_0032B358, &D_00343E30);
    }
    return p;
}
