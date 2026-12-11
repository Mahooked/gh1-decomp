extern int D_0042C608;
extern int D_003077E8;
extern int D_0042C638;

extern void func_0029EE40();
extern void func_001016B8();

int *func_0029ED00(void) {
    int *p = &D_0042C608;
    if (!*p) {
        func_0029EE40();
        func_001016B8(p, &D_003077E8, &D_0042C638);
    }
    return p;
}
