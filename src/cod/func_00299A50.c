extern int D_0042C0A8;
extern int D_00300858;
extern int D_00343B20;

extern void func_00299B60();
extern void func_001016B8();

int *func_00299A50(void) {
    int *p = &D_0042C0A8;
    if (!*p) {
        func_00299B60();
        func_001016B8(p, &D_00300858, &D_00343B20);
    }
    return p;
}
