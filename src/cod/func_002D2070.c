extern int D_0042DB70;
extern int D_0032B6B8;
extern int D_0042DB80;

extern void func_002D20C0();
extern void func_001016B8();

int *func_002D2070(void) {
    int *p = &D_0042DB70;
    if (!*p) {
        func_002D20C0();
        func_001016B8(p, &D_0032B6B8, &D_0042DB80);
    }
    return p;
}
