extern int D_0042CEA0;
extern int D_00314598;
extern int D_00343D00;

extern void func_002AE018();
extern void func_001016B8();

int *func_002ADF78(void) {
    int *p = &D_0042CEA0;
    if (!*p) {
        func_002AE018();
        func_001016B8(p, &D_00314598, &D_00343D00);
    }
    return p;
}
