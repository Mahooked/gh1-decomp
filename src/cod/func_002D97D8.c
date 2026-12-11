extern int D_0042DD90;
extern int D_0032D310;
extern int D_00343EB0;

extern void func_002D99A8();
extern void func_001016B8();

int *func_002D97D8(void) {
    int *p = &D_0042DD90;
    if (!*p) {
        func_002D99A8();
        func_001016B8(p, &D_0032D310, &D_00343EB0);
    }
    return p;
}
