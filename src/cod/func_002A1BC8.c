extern int D_0042C7B8;
extern int D_003095F0;
extern int D_002ECCE0;

extern void func_00101A98();
extern void func_001016B8();

int *func_002A1BC8(void) {
    int *p = &D_0042C7B8;
    if (!*p) {
        func_00101A98();
        func_001016B8(p, &D_003095F0, &D_002ECCE0);
    }
    return p;
}
