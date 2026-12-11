extern int D_0042DF10;
extern int D_0032F448;
extern int D_00343EE8;

extern void func_002DB0F8();
extern void func_001016B8();

int *func_002DB0A8(void) {
    int *p = &D_0042DF10;
    if (!*p) {
        func_002DB0F8();
        func_001016B8(p, &D_0032F448, &D_00343EE8);
    }
    return p;
}
