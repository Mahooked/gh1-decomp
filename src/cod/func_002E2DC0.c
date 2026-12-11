extern int D_42E408;
extern int D_0033DBB0;
extern int D_42E418;

extern void func_002E2E10();
extern void func_001016B8();

int *func_002E2DC0(void) {
    int *p = &D_42E408;
    if (!*p) {
        func_002E2E10();
        func_001016B8(p, &D_0033DBB0, &D_42E418);
    }
    return p;
}
