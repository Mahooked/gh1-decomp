extern int D_00343EE8;
extern int D_0032F478;

extern void func_00100B60();

int *func_002DB0F8(void) {
    int *p = &D_00343EE8;
    if (!*p) {
        func_00100B60(p, &D_0032F478);
    }
    return p;
}
