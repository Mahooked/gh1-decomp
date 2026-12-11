extern int D_0042DDD0;
extern int D_0032D3A0;
extern int D_00343A80;

extern void func_002985E0();
extern void func_00100B40();

int *func_002D9918(void) {
    int *p = &D_0042DDD0;
    if (!*p) {
        func_002985E0();
        func_00100B40(p, &D_0032D3A0, &D_00343A80);
    }
    return p;
}
