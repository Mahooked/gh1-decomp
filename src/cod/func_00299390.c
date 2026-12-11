extern int D_0042C008;
extern int D_00300000;
extern int D_0042C018;

extern void func_002993E0();
extern void func_001016B8();

int *func_00299390(void) {
    int *p = &D_0042C008;
    if (!*p) {
        func_002993E0();
        func_001016B8(p, &D_00300000, &D_0042C018);
    }
    return p;
}
