extern int D_0042DBE0;
extern int D_0032BBA8;
extern int D_00343E50;

extern void func_002D34B0();
extern void func_00100B40();

int *func_002D2C70(void) {
    int *p = &D_0042DBE0;
    if (!*p) {
        func_002D34B0();
        func_00100B40(p, &D_0032BBA8, &D_00343E50);
    }
    return p;
}
