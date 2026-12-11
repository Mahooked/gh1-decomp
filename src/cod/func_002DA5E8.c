extern int D_0042DEE0;
extern int D_0032EAB0;
extern int D_0042DEF0;

extern void func_002DA638();
extern void func_001016B8();

int *func_002DA5E8(void) {
    int *p = &D_0042DEE0;
    if (!*p) {
        func_002DA638();
        func_001016B8(p, &D_0032EAB0, &D_0042DEF0);
    }
    return p;
}
