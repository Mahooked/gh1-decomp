extern int D_42E418;
extern int D_0033DBE8;
extern int D_00343F88;

extern void func_002E2E60();
extern void func_001016B8();

int *func_002E2E10(void) {
    int *p = &D_42E418;
    if (!*p) {
        func_002E2E60();
        func_001016B8(p, &D_0033DBE8, &D_00343F88);
    }
    return p;
}
