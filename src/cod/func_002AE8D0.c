extern int D_0042CF90;
extern int D_00315118;
extern int D_0042CFA0;

extern void func_002AE920();
extern void func_001016B8();

int *func_002AE8D0(void) {
    int *p = &D_0042CF90;
    if (!*p) {
        func_002AE920();
        func_001016B8(p, &D_00315118, &D_0042CFA0);
    }
    return p;
}
