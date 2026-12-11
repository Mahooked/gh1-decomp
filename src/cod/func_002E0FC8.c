extern int D_42E1B8;
extern int D_00335730;
extern int D_00343F20;

extern void func_002E1018();
extern void func_001016B8();

int *func_002E0FC8(void) {
    int *p = &D_42E1B8;
    if (!*p) {
        func_002E1018();
        func_001016B8(p, &D_00335730, &D_00343F20);
    }
    return p;
}
