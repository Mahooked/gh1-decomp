extern int D_0042C758;
extern int D_003092C0;
extern int D_00343BF0;

extern void func_002A17E8();
extern void func_001016B8();

int *func_002A16F8(void) {
    int *p = &D_0042C758;
    if (!*p) {
        func_002A17E8();
        func_001016B8(p, &D_003092C0, &D_00343BF0);
    }
    return p;
}
