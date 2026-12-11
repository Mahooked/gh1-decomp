extern int D_42E2B8;
extern int D_0033CB38;
extern int D_42E308;

extern void func_002E21A8();
extern void func_001016B8();

int *func_002E2018(void) {
    int *p = &D_42E2B8;
    if (!*p) {
        func_002E21A8();
        func_001016B8(p, &D_0033CB38, &D_42E308);
    }
    return p;
}
