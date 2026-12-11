extern int D_0042C4F8;
extern int D_003060E8;
extern int D_0042C528;

extern void func_0029D898();
extern void func_001016B8();

int *func_0029D7A8(void) {
    int *p = &D_0042C4F8;
    if (!*p) {
        func_0029D898();
        func_001016B8(p, &D_003060E8, &D_0042C528);
    }
    return p;
}
