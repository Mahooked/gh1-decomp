extern int D_0042D9A0;
extern int D_0032A1E8;
extern int D_0042D9C0;

extern void func_002CFB98();
extern void func_001016B8();

int *func_002CFA38(void) {
    int *p = &D_0042D9A0;
    if (!*p) {
        func_002CFB98();
        func_001016B8(p, &D_0032A1E8, &D_0042D9C0);
    }
    return p;
}
