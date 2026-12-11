extern int D_0042E018;
extern int D_00330BF8;
extern int D_00343F00;

extern void func_002DC9C8();
extern void func_001016B8();

int *func_002DC970(void) {
    int *p = &D_0042E018;
    if (!*p) {
        func_002DC9C8();
        func_001016B8(p, &D_00330BF8, &D_00343F00);
    }
    return p;
}
