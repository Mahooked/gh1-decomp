extern int D_0042C128;
extern int D_00301AD0;
extern int D_0042BF58;

extern void func_002DCB88();
extern void func_00100B40();

int *func_0029A500(void) {
    int *p = &D_0042C128;
    if (!*p) {
        func_002DCB88();
        func_00100B40(p, &D_00301AD0, &D_0042BF58);
    }
    return p;
}
