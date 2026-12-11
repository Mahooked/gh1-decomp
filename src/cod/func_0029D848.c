extern int D_0042C518;
extern int D_003061E0;
extern int D_00343B88;

extern void func_0029D938();
extern void func_001016B8();

int *func_0029D848(void) {
    int *p = &D_0042C518;
    if (!*p) {
        func_0029D938();
        func_001016B8(p, &D_003061E0, &D_00343B88);
    }
    return p;
}
