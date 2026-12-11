extern int D_42E2D8;
extern int D_0033CB60;
extern int D_42E328;

extern void func_002E2248();
extern void func_001016B8();

int *func_002E20B8(void) {
    int *p = &D_42E2D8;
    if (!*p) {
        func_002E2248();
        func_001016B8(p, &D_0033CB60, &D_42E328);
    }
    return p;
}
