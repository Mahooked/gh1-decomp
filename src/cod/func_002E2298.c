extern int D_42E338;
extern int D_0033CC20;
extern int D_00343F40;

extern void func_002E23E8();
extern void func_001016B8();

int *func_002E2298(void) {
    int *p = &D_42E338;
    if (!*p) {
        func_002E23E8();
        func_001016B8(p, &D_0033CC20, &D_00343F40);
    }
    return p;
}
