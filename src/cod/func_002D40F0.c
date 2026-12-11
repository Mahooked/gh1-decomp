extern int D_0042DC40;
extern int D_0032C1E8;
extern int D_0042DC60;

extern void func_002D4190();
extern void func_001016B8();

int *func_002D40F0(void) {
    int *p = &D_0042DC40;
    if (!*p) {
        func_002D4190();
        func_001016B8(p, &D_0032C1E8, &D_0042DC60);
    }
    return p;
}
