extern int D_0042C098;
extern int D_00300848;
extern int D_00343B18;

extern void func_00299B20();
extern void func_001016B8();

int *func_00299A00(void) {
    int *p = &D_0042C098;
    if (!*p) {
        func_00299B20();
        func_001016B8(p, &D_00300848, &D_00343B18);
    }
    return p;
}
