extern int D_42E378;
extern int D_0033CF60;
extern int D_42E388;

extern void func_002E25E8();
extern void func_001016B8();

int *func_002E2558(void) {
    int *p = &D_42E378;
    if (!*p) {
        func_002E25E8();
        func_001016B8(p, &D_0033CF60, &D_42E388);
    }
    return p;
}
