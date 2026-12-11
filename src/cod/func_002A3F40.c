extern int D_0042C9F8;
extern int D_0030D0C8;
extern int D_0042BF58;

extern void func_002DCB88();
extern void func_00100B40();

int *func_002A3F40(void) {
    int *p = &D_0042C9F8;
    if (!*p) {
        func_002DCB88();
        func_00100B40(p, &D_0030D0C8, &D_0042BF58);
    }
    return p;
}
