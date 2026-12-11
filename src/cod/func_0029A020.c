extern int D_0042C0E8;
extern int D_00301248;
extern int D_0042C0F8;

extern void func_0029A5D8();
extern void func_001016B8();

int *func_0029A020(void) {
    int *p = &D_0042C0E8;
    if (!*p) {
        func_0029A5D8();
        func_001016B8(p, &D_00301248, &D_0042C0F8);
    }
    return p;
}
