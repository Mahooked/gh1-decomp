extern int D_0042C2B8;
extern int D_00303C38;
extern int D_0042C2C8;

extern void func_0029BD30();
extern void func_001016B8();

int *func_0029BCE0(void) {
    int *p = &D_0042C2B8;
    if (!*p) {
        func_0029BD30();
        func_001016B8(p, &D_00303C38, &D_0042C2C8);
    }
    return p;
}
