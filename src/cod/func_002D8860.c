extern int D_0042DD20;
extern int D_0032CE00;
extern int D_0042DD30;

extern void func_002D88B0();
extern void func_001016B8();

int *func_002D8860(void) {
    int *p = &D_0042DD20;
    if (!*p) {
        func_002D88B0();
        func_001016B8(p, &D_0032CE00, &D_0042DD30);
    }
    return p;
}
