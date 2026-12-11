extern int D_0042DF30;
extern int D_0032F5F0;
extern int D_0042DF40;

extern void func_002DB318();
extern void func_001016B8();

int *func_002DB2C8(void) {
    int *p = &D_0042DF30;
    if (!*p) {
        func_002DB318();
        func_001016B8(p, &D_0032F5F0, &D_0042DF40);
    }
    return p;
}
