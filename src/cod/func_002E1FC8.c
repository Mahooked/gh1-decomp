extern int D_42E2A8;
extern int D_0033CB20;
extern int D_42E2F8;

extern void func_002E2158();
extern void func_001016B8();

int *func_002E1FC8(void) {
    int *p = &D_42E2A8;
    if (!*p) {
        func_002E2158();
        func_001016B8(p, &D_0033CB20, &D_42E2F8);
    }
    return p;
}
