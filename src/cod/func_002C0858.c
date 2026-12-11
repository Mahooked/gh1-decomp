extern int D_0042D4A0;
extern int D_00322BF8;
extern int D_0042D530;

extern void func_002C0C58();
extern void func_001016B8();

int *func_002C0858(void) {
    int *p = &D_0042D4A0;
    if (!*p) {
        func_002C0C58();
        func_001016B8(p, &D_00322BF8, &D_0042D530);
    }
    return p;
}
