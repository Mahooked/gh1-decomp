extern int D_42E5E0;
extern int D_0033F1D8;
extern int D_42E5F0;

extern void func_002E42F0();
extern void func_001016B8();

int *func_002E42A0(void) {
    int *p = &D_42E5E0;
    if (!*p) {
        func_002E42F0();
        func_001016B8(p, &D_0033F1D8, &D_42E5F0);
    }
    return p;
}
