extern int D_0042D490;
extern int D_00322590;
extern int D_00343D98;

extern void func_002BE058();
extern void func_001016B8();

int *func_002BDF48(void) {
    int *p = &D_0042D490;
    if (!*p) {
        func_002BE058();
        func_001016B8(p, &D_00322590, &D_00343D98);
    }
    return p;
}
