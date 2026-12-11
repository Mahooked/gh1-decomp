extern int D_42E590;
extern int D_0033ECC0;
extern int D_00343FC8;

extern void func_002E3F30();
extern void func_001016B8();

int *func_002E3EE0(void) {
    int *p = &D_42E590;
    if (!*p) {
        func_002E3F30();
        func_001016B8(p, &D_0033ECC0, &D_00343FC8);
    }
    return p;
}
