extern int D_0042BCC8;
extern int D_00302EB0;
extern int D_0042BCD8;

extern void func_0029B598();
extern void func_001016B8();

int *func_0029B548(void) {
    int *p = &D_0042BCC8;
    if (!*p) {
        func_0029B598();
        func_001016B8(p, &D_00302EB0, &D_0042BCD8);
    }
    return p;
}
