extern int D_0042CDA8;
extern int D_00312780;
extern int D_0042CDB8;

extern void func_002AB290();
extern void func_001016B8();

int *func_002AB240(void) {
    int *p = &D_0042CDA8;
    if (!*p) {
        func_002AB290();
        func_001016B8(p, &D_00312780, &D_0042CDB8);
    }
    return p;
}
