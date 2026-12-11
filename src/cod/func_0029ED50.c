extern int D_0042C618;
extern int D_00307800;
extern int D_0042C648;

extern void func_0029EE90();
extern void func_001016B8();

int *func_0029ED50(void) {
    int *p = &D_0042C618;
    if (!*p) {
        func_0029EE90();
        func_001016B8(p, &D_00307800, &D_0042C648);
    }
    return p;
}
