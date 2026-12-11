extern int D_0042C308;
extern int D_00304100;
extern int D_0042C328;

extern void func_0029C230();
extern void func_001016B8();

int *func_0029C190(void) {
    int *p = &D_0042C308;
    if (!*p) {
        func_0029C230();
        func_001016B8(p, &D_00304100, &D_0042C328);
    }
    return p;
}
