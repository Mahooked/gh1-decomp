extern int D_0042D480;
extern int D_00322578;
extern int D_00343D90;

extern void func_002BE018();
extern void func_001016B8();

int *func_002BDEF8(void) {
    int *p = &D_0042D480;
    if (!*p) {
        func_002BE018();
        func_001016B8(p, &D_00322578, &D_00343D90);
    }
    return p;
}
