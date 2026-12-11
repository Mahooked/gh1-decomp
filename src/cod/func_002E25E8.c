extern int D_42E388;
extern int D_0033CFA8;
extern int D_00343F68;

extern void func_002E2638();
extern void func_001016B8();

int *func_002E25E8(void) {
    int *p = &D_42E388;
    if (!*p) {
        func_002E2638();
        func_001016B8(p, &D_0033CFA8, &D_00343F68);
    }
    return p;
}
