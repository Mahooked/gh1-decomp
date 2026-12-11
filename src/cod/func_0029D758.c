extern int D_0042C4E8;
extern int D_003060D8;
extern int D_0042C518;

extern void func_0029D848();
extern void func_001016B8();

int *func_0029D758(void) {
    int *p = &D_0042C4E8;
    if (!*p) {
        func_0029D848();
        func_001016B8(p, &D_003060D8, &D_0042C518);
    }
    return p;
}
