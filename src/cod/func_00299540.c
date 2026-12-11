extern int D_0042C038;
extern int D_003003A0;
extern int D_0042C048;

extern void func_00299590();
extern void func_001016B8();

int *func_00299540(void) {
    int *p = &D_0042C038;
    if (!*p) {
        func_00299590();
        func_001016B8(p, &D_003003A0, &D_0042C048);
    }
    return p;
}
