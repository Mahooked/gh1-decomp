extern int D_0042DC30;
extern int D_0032BE98;
extern int D_00343E60;

extern void func_002D3540();
extern void func_001016B8();

int *func_002D34F0(void) {
    int *p = &D_0042DC30;
    if (!*p) {
        func_002D3540();
        func_001016B8(p, &D_0032BE98, &D_00343E60);
    }
    return p;
}
