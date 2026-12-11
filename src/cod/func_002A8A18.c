extern int D_0042CC18;
extern int D_00310AF8;
extern int D_00343C80;

extern void func_002A8C38();
extern void func_001016B8();

int *func_002A8A18(void) {
    int *p = &D_0042CC18;
    if (!*p) {
        func_002A8C38();
        func_001016B8(p, &D_00310AF8, &D_00343C80);
    }
    return p;
}
