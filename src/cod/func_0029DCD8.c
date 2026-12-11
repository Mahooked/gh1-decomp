extern int D_0042C578;
extern int D_00306B28;
extern int D_0042C598;

extern void func_0029DD78();
extern void func_001016B8();

int *func_0029DCD8(void) {
    int *p = &D_0042C578;
    if (!*p) {
        func_0029DD78();
        func_001016B8(p, &D_00306B28, &D_0042C598);
    }
    return p;
}
