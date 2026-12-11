extern int D_42E2C8;
extern int D_0033CB48;
extern int D_42E318;

extern void func_002E21F8();
extern void func_001016B8();

int *func_002E2068(void) {
    int *p = &D_42E2C8;
    if (!*p) {
        func_002E21F8();
        func_001016B8(p, &D_0033CB48, &D_42E318);
    }
    return p;
}
