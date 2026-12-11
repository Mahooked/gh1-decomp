extern int D_42E328;
extern int D_0033CC08;
extern int D_00343F48;

extern void func_002E22E8();
extern void func_001016B8();

int *func_002E2248(void) {
    int *p = &D_42E328;
    if (!*p) {
        func_002E22E8();
        func_001016B8(p, &D_0033CC08, &D_00343F48);
    }
    return p;
}
