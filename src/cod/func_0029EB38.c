extern int D_0042BF28;
extern int D_00307780;
extern int D_0042BF38;

extern void func_0029EDF0();
extern void func_001016B8();

int *func_0029EB38(void) {
    int *p = &D_0042BF28;
    if (!*p) {
        func_0029EDF0();
        func_001016B8(p, &D_00307780, &D_0042BF38);
    }
    return p;
}
