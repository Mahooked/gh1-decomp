extern int D_0042C228;
extern int D_003032F8;
extern int D_0042C238;

extern void func_0029B860();
extern void func_001016B8();

int *func_0029B7C0(void) {
    int *p = &D_0042C228;
    if (!*p) {
        func_0029B860();
        func_001016B8(p, &D_003032F8, &D_0042C238);
    }
    return p;
}
