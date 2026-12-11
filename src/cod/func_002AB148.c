extern int D_0042CD98;
extern int D_00312360;
extern int D_00343CB0;

extern void func_002AB198();
extern void func_001016B8();

int *func_002AB148(void) {
    int *p = &D_0042CD98;
    if (!*p) {
        func_002AB198();
        func_001016B8(p, &D_00312360, &D_00343CB0);
    }
    return p;
}
