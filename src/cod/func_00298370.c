extern int D_0042BEA8;
extern int D_002FE940;
extern int D_0042BEB8;

extern void func_00298400();
extern void func_001016B8();

int *func_00298370(void) {
    int *p = &D_0042BEA8;
    if (!*p) {
        func_00298400();
        func_001016B8(p, &D_002FE940, &D_0042BEB8);
    }
    return p;
}
