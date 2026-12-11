extern int D_0042C238;
extern int D_003033E0;
extern int D_00343B50;

extern void func_0029B8B0();
extern void func_001016B8();

int *func_0029B860(void) {
    int *p = &D_0042C238;
    if (!*p) {
        func_0029B8B0();
        func_001016B8(p, &D_003033E0, &D_00343B50);
    }
    return p;
}
