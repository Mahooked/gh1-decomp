extern int D_0042C678;
extern int D_003080A8;
extern int D_0042C6A8;

extern void func_002A02F8();
extern void func_001016B8();

int *func_002A0208(void) {
    int *p = &D_0042C678;
    if (!*p) {
        func_002A02F8();
        func_001016B8(p, &D_003080A8, &D_0042C6A8);
    }
    return p;
}
