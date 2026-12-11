extern int D_0042C558;
extern int D_00306810;
extern int D_0042C568;

extern void func_002BADE8();
extern void func_001016B8();

int *func_0029DB78(void) {
    int *p = &D_0042C558;
    if (!*p) {
        func_002BADE8();
        func_001016B8(p, &D_00306810, &D_0042C568);
    }
    return p;
}
