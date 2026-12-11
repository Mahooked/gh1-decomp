extern int D_0042BEB8;
extern int D_002FEA10;
extern int D_00343AC0;

extern void func_00298450();
extern void func_001016B8();

int *func_00298400(void) {
    int *p = &D_0042BEB8;
    if (!*p) {
        func_00298450();
        func_001016B8(p, &D_002FEA10, &D_00343AC0);
    }
    return p;
}
