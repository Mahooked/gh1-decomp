extern int D_0042C528;
extern int D_003061F0;
extern int D_00343B90;

extern void func_0029D978();
extern void func_001016B8();

int *func_0029D898(void) {
    int *p = &D_0042C528;
    if (!*p) {
        func_0029D978();
        func_001016B8(p, &D_003061F0, &D_00343B90);
    }
    return p;
}
