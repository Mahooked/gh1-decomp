extern int D_0042BF88;
extern int D_002FF950;
extern int D_00343AD8;

extern void func_00298D30();
extern void func_001016B8();

int *func_00298CE0(void) {
    int *p = &D_0042BF88;
    if (!*p) {
        func_00298D30();
        func_001016B8(p, &D_002FF950, &D_00343AD8);
    }
    return p;
}
