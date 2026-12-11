extern int D_0042C728;
extern int D_003091A0;
extern int D_0042C758;

extern void func_002A16F8();
extern void func_001016B8();

int *func_002A1608(void) {
    int *p = &D_0042C728;
    if (!*p) {
        func_002A16F8();
        func_001016B8(p, &D_003091A0, &D_0042C758);
    }
    return p;
}
