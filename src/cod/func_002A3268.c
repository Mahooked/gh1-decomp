extern int D_0042C8E8;
extern int D_0030AE50;
extern int D_0042C908;

extern void func_002A3308();
extern void func_001016B8();

int *func_002A3268(void) {
    int *p = &D_0042C8E8;
    if (!*p) {
        func_002A3308();
        func_001016B8(p, &D_0030AE50, &D_0042C908);
    }
    return p;
}
