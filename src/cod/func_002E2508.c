extern int D_42E368;
extern int D_0033CF50;
extern int D_00343F60;

extern void func_002E25A8();
extern void func_001016B8();

int *func_002E2508(void) {
    int *p = &D_42E368;
    if (!*p) {
        func_002E25A8();
        func_001016B8(p, &D_0033CF50, &D_00343F60);
    }
    return p;
}
