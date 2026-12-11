extern int D_0042CEB0;
extern int D_003145B8;
extern int D_0042CEC0;

extern void func_002AE058();
extern void func_001016B8();

int *func_002ADFC8(void) {
    int *p = &D_0042CEB0;
    if (!*p) {
        func_002AE058();
        func_001016B8(p, &D_003145B8, &D_0042CEC0);
    }
    return p;
}
