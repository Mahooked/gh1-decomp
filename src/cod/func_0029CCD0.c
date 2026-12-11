extern int D_00343B78;
extern int D_003054D0;

extern void func_00100B60();

int *func_0029CCD0(void) {
    int *p = &D_00343B78;
    if (!*p) {
        func_00100B60(p, &D_003054D0);
    }
    return p;
}
