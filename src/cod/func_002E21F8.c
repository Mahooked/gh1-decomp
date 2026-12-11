extern int D_42E318;
extern int D_0033CBF8;
extern int D_00343F50;

extern void func_002E2328();
extern void func_001016B8();

int *func_002E21F8(void) {
    int *p = &D_42E318;
    if (!*p) {
        func_002E2328();
        func_001016B8(p, &D_0033CBF8, &D_00343F50);
    }
    return p;
}
