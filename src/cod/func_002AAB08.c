extern int D_0042CD68;
extern int D_00311D20;
extern int D_00343CA8;

extern void func_002AAB98();
extern void func_001016B8();

int *func_002AAB08(void) {
    int *p = &D_0042CD68;
    if (!*p) {
        func_002AAB98();
        func_001016B8(p, &D_00311D20, &D_00343CA8);
    }
    return p;
}
