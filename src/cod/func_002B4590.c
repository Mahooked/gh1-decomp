extern int D_0042D280;
extern int D_00319AB0;
extern int D_00343D50;

extern void func_002B4680();
extern void func_001016B8();

int *func_002B4590(void) {
    int *p = &D_0042D280;
    if (!*p) {
        func_002B4680();
        func_001016B8(p, &D_00319AB0, &D_00343D50);
    }
    return p;
}
