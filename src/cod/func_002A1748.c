extern int D_0042C768;
extern int D_003092D0;
extern int D_0042C788;

extern void func_002C82E0();
extern void func_001016B8();

int *func_002A1748(void) {
    int *p = &D_0042C768;
    if (!*p) {
        func_002C82E0();
        func_001016B8(p, &D_003092D0, &D_0042C788);
    }
    return p;
}
