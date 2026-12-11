extern int D_0042BEE8;
extern int D_002FECD0;
extern int D_0042BEF8;

extern void func_00298590();
extern void func_001016B8();

int *func_00298540(void) {
    int *p = &D_0042BEE8;
    if (!*p) {
        func_00298590();
        func_001016B8(p, &D_002FECD0, &D_0042BEF8);
    }
    return p;
}
