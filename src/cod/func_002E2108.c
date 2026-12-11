extern int D_42E2E8;
extern int D_0033CB78;
extern int D_42E338;

extern void func_002E2298();
extern void func_001016B8();

int *func_002E2108(void) {
    int *p = &D_42E2E8;
    if (!*p) {
        func_002E2298();
        func_001016B8(p, &D_0033CB78, &D_42E338);
    }
    return p;
}
