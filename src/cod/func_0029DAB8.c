extern int D_00343BA0;
extern int D_00306378;

extern void func_00100B60();

int *func_0029DAB8(void) {
    int *p = &D_00343BA0;
    if (!*p) {
        func_00100B60(p, &D_00306378);
    }
    return p;
}
