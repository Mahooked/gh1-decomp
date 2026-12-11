extern int D_0042C538;
extern int D_00306200;
extern int D_00343B98;

extern void func_0029D9B8();
extern void func_001016B8();

int *func_0029D8E8(void) {
    int *p = &D_0042C538;
    if (!*p) {
        func_0029D9B8();
        func_001016B8(p, &D_00306200, &D_00343B98);
    }
    return p;
}
