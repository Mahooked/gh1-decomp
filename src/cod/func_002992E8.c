extern int D_0042BFE8;
extern int D_002FFE40;
extern int D_002ECCA0;

extern void func_001018D8();
extern void func_001016B8();

int *func_002992E8(void) {
    int *p = &D_0042BFE8;
    if (!*p) {
        func_001018D8();
        func_001016B8(p, &D_002FFE40, &D_002ECCA0);
    }
    return p;
}
