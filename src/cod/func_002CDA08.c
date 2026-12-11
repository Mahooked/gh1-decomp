extern int D_0042D850;
extern int D_00328548;
extern int D_00343E00;

extern void func_002CDA58();
extern void func_001016B8();

int *func_002CDA08(void) {
    int *p = &D_0042D850;
    if (!*p) {
        func_002CDA58();
        func_001016B8(p, &D_00328548, &D_00343E00);
    }
    return p;
}
