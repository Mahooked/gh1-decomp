extern int D_0042C9E8;
extern int D_0030CBF0;
extern int D_0042BF58;

extern void func_002DCB88();
extern void func_00100B40();

int *func_002A3EF0(void) {
    int *p = &D_0042C9E8;
    if (!*p) {
        func_002DCB88();
        func_00100B40(p, &D_0030CBF0, &D_0042BF58);
    }
    return p;
}
