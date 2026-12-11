extern int D_0042D180;
extern int D_00318040;
extern int D_00343D38;

extern void func_002B3270();
extern void func_001016B8();

int *func_002B31E0(void) {
    int *p = &D_0042D180;
    if (!*p) {
        func_002B3270();
        func_001016B8(p, &D_00318040, &D_00343D38);
    }
    return p;
}
