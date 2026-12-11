extern int D_0042C9D8;
extern int D_0030C938;
extern int D_00343C28;

extern void func_002A3EB0();
extern void func_001016B8();

int *func_002A3E60(void) {
    int *p = &D_0042C9D8;
    if (!*p) {
        func_002A3EB0();
        func_001016B8(p, &D_0030C938, &D_00343C28);
    }
    return p;
}
