extern int D_00343AA8;
extern int D_002FE558;

extern void func_00100B60();

int *func_00298130(void) {
    int *p = &D_00343AA8;
    if (!*p) {
        func_00100B60(p, &D_002FE558);
    }
    return p;
}
