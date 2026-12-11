extern int D_0042C078;
extern int D_00300828;
extern int D_00343B10;

extern void func_00299AE0();
extern void func_001016B8();

int *func_00299928(void) {
    int *p = &D_0042C078;
    if (!*p) {
        func_00299AE0();
        func_001016B8(p, &D_00300828, &D_00343B10);
    }
    return p;
}
