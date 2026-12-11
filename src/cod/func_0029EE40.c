extern int D_0042C638;
extern int D_003078B0;
extern int D_00343BA8;

extern void func_0029EEE0();
extern void func_001016B8();

int *func_0029EE40(void) {
    int *p = &D_0042C638;
    if (!*p) {
        func_0029EEE0();
        func_001016B8(p, &D_003078B0, &D_00343BA8);
    }
    return p;
}
