extern int D_0042CEC0;
extern int D_003146A0;
extern int D_0042CEE0;

extern void func_002AE0F0();
extern void func_001016B8();

int *func_002AE058(void) {
    int *p = &D_0042CEC0;
    if (!*p) {
        func_002AE0F0();
        func_001016B8(p, &D_003146A0, &D_0042CEE0);
    }
    return p;
}
