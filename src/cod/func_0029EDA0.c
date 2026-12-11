extern int D_0042C628;
extern int D_00307838;
extern int D_002ECCB8;

extern void func_00101980();
extern void func_001016B8();

int *func_0029EDA0(void) {
    int *p = &D_0042C628;
    if (!*p) {
        func_00101980();
        func_001016B8(p, &D_00307838, &D_002ECCB8);
    }
    return p;
}
