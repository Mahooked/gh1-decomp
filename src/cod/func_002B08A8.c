extern int D_0042CED0;
extern int D_00317060;
extern int D_0042BF58;

extern void func_002DCB88();
extern void func_00100B40();

int *func_002B08A8(void) {
    int *p = &D_0042CED0;
    if (!*p) {
        func_002DCB88();
        func_00100B40(p, &D_00317060, &D_0042BF58);
    }
    return p;
}
