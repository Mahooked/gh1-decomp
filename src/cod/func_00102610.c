extern int D_00343AA0;
extern int D_002FE1A8;

extern void func_00100B60();

int *func_00102610(void) {
    int *p = &D_00343AA0;
    if (!*p) {
        func_00100B60(p, &D_002FE1A8);
    }
    return p;
}
