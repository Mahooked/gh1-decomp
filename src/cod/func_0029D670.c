extern int D_0042C4C8;
extern int D_00305D38;
extern int D_00343B80;

extern void func_0029D6C0();
extern void func_001016B8();

int *func_0029D670(void) {
    int *p = &D_0042C4C8;
    if (!*p) {
        func_0029D6C0();
        func_001016B8(p, &D_00305D38, &D_00343B80);
    }
    return p;
}
