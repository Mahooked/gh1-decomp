extern int D_0042C9C8;
extern int D_0030C860;
extern int D_0042C9D8;

extern void func_002A3E60();
extern void func_001016B8();

int *func_002A3E10(void) {
    int *p = &D_0042C9C8;
    if (!*p) {
        func_002A3E60();
        func_001016B8(p, &D_0030C860, &D_0042C9D8);
    }
    return p;
}
