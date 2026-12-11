extern int D_00343D80;
extern int D_00322620;

extern void func_00100B60();

int *func_002BDF98(void) {
    int *p = &D_00343D80;
    if (!*p) {
        func_00100B60(p, &D_00322620);
    }
    return p;
}
