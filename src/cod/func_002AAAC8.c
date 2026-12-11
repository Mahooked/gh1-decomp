extern int D_00343C98;
extern int D_00311D08;

extern void func_00100B60();

int *func_002AAAC8(void) {
    int *p = &D_00343C98;
    if (!*p) {
        func_00100B60(p, &D_00311D08);
    }
    return p;
}
