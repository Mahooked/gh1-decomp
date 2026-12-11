extern int D_0042DDA0;
extern int D_0032D328;
extern int D_00343EB8;

extern void func_002D99E8();
extern void func_001016B8();

int *func_002D9828(void) {
    int *p = &D_0042DDA0;
    if (!*p) {
        func_002D99E8();
        func_001016B8(p, &D_0032D328, &D_00343EB8);
    }
    return p;
}
