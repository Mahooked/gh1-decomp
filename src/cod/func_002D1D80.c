extern int D_0042DB20;
extern int D_0032B448;
extern int D_0042DB50;

extern void func_002D1E70();
extern void func_001016B8();

int *func_002D1D80(void) {
    int *p = &D_0042DB20;
    if (!*p) {
        func_002D1E70();
        func_001016B8(p, &D_0032B448, &D_0042DB50);
    }
    return p;
}
