extern int D_0042D630;
extern int D_00324960;
extern int D_0042D660;

extern void func_002C45B8();
extern void func_001016B8();

int *func_002C44C8(void) {
    int *p = &D_0042D630;
    if (!*p) {
        func_002C45B8();
        func_001016B8(p, &D_00324960, &D_0042D660);
    }
    return p;
}
