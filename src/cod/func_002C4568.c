extern int D_0042D650;
extern int D_00324A68;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002C4568(void) {
    int *p = &D_0042D650;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00324A68, &D_00343BB0);
    }
    return p;
}
