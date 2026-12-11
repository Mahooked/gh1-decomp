extern int D_00343FA0;
extern int D_0033E1F8;

extern void func_00100B60();

int *func_002E3340(void) {
    int *p = &D_00343FA0;
    if (!*p) {
        func_00100B60(p, &D_0033E1F8);
    }
    return p;
}
