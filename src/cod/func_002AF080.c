extern int D_00343D08;
extern int D_00315720;

extern void func_00100B60();

int *func_002AF080(void) {
    int *p = &D_00343D08;
    if (!*p) {
        func_00100B60(p, &D_00315720);
    }
    return p;
}
