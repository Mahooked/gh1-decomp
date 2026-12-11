extern int D_0042BF78;
extern int D_002FF730;
extern int D_00343AD0;

extern void func_00298CA0();
extern void func_001016B8();

int *func_00298B88(void) {
    int *p = &D_0042BF78;
    if (!*p) {
        func_00298CA0();
        func_001016B8(p, &D_002FF730, &D_00343AD0);
    }
    return p;
}
