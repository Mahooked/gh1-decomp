extern int D_0042D460;
extern int D_00322508;
extern int D_00343D80;

extern void func_002BDF98();
extern void func_001016B8();

int *func_002BDE58(void) {
    int *p = &D_0042D460;
    if (!*p) {
        func_002BDF98();
        func_001016B8(p, &D_00322508, &D_00343D80);
    }
    return p;
}
