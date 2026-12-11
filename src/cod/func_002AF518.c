extern int D_0042CFF0;
extern int D_003158A8;
extern int D_00343D10;

extern void func_002AF568();
extern void func_001016B8();

int *func_002AF518(void) {
    int *p = &D_0042CFF0;
    if (!*p) {
        func_002AF568();
        func_001016B8(p, &D_003158A8, &D_00343D10);
    }
    return p;
}
