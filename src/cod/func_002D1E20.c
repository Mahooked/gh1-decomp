extern int D_0042DB40;
extern int D_0032B498;
extern int D_00343E28;

extern void func_002D1F10();
extern void func_001016B8();

int *func_002D1E20(void) {
    int *p = &D_0042DB40;
    if (!*p) {
        func_002D1F10();
        func_001016B8(p, &D_0032B498, &D_00343E28);
    }
    return p;
}
