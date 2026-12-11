extern int D_0042DF20;
extern int D_0032F5C8;
extern int D_0042DF30;

extern void func_002DB2C8();
extern void func_001016B8();

int *func_002DB278(void) {
    int *p = &D_0042DF20;
    if (!*p) {
        func_002DB2C8();
        func_001016B8(p, &D_0032F5C8, &D_0042DF30);
    }
    return p;
}
