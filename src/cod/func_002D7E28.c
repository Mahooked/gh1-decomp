extern int D_0042DCC0;
extern int D_0032C700;
extern int D_00343E88;

extern void func_002D7FE8();
extern void func_001016B8();

int *func_002D7E28(void) {
    int *p = &D_0042DCC0;
    if (!*p) {
        func_002D7FE8();
        func_001016B8(p, &D_0032C700, &D_00343E88);
    }
    return p;
}
