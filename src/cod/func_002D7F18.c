extern int D_0042DCF0;
extern int D_0032C730;
extern int D_00343EA0;

extern void func_002D80A8();
extern void func_001016B8();

int *func_002D7F18(void) {
    int *p = &D_0042DCF0;
    if (!*p) {
        func_002D80A8();
        func_001016B8(p, &D_0032C730, &D_00343EA0);
    }
    return p;
}
