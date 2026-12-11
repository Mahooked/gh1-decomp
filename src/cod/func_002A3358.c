extern int D_00343C10;
extern int D_0030AF08;

extern void func_00100B60();

int *func_002A3358(void) {
    int *p = &D_00343C10;
    if (!*p) {
        func_00100B60(p, &D_0030AF08);
    }
    return p;
}
