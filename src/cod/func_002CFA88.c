extern int D_0042D9B0;
extern int D_0032A238;
extern int D_0042D9D0;

extern void func_002CFBE8();
extern void func_001016B8();

int *func_002CFA88(void) {
    int *p = &D_0042D9B0;
    if (!*p) {
        func_002CFBE8();
        func_001016B8(p, &D_0032A238, &D_0042D9D0);
    }
    return p;
}
