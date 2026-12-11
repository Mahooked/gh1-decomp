extern int D_0042C598;
extern int D_00306C00;
extern int D_0042C5B8;

extern void func_002C06F0();
extern void func_001016B8();

int *func_0029DD78(void) {
    int *p = &D_0042C598;
    if (!*p) {
        func_002C06F0();
        func_001016B8(p, &D_00306C00, &D_0042C5B8);
    }
    return p;
}
