extern int D_0042C5D8;
extern int D_00307040;
extern int D_0042C5E8;

extern void func_0029DE68();
extern void func_001016B8();

int *func_0029DE18(void) {
    int *p = &D_0042C5D8;
    if (!*p) {
        func_0029DE68();
        func_001016B8(p, &D_00307040, &D_0042C5E8);
    }
    return p;
}
