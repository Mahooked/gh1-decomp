extern int D_0042DC10;
extern int D_0032BCD0;
extern int D_00343E30;

extern void func_002DC4D0();
extern void func_00100B40();

int *func_002D2FB8(void) {
    int *p = &D_0042DC10;
    if (!*p) {
        func_002DC4D0();
        func_00100B40(p, &D_0032BCD0, &D_00343E30);
    }
    return p;
}
