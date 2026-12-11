extern int D_0042DF40;
extern int D_0032F618;
extern int D_002ECCB8;

extern void func_00101980();
extern void func_001016D8();

int *func_002DB318(void) {
    int *p = &D_0042DF40;
    if (!*p) {
        func_00101980();
        func_001016D8(p, &D_0032F618, 1, &D_002ECCB8);
    }
    return p;
}
