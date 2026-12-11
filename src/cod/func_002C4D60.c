extern int D_00343DC8;
extern int D_00325448;

extern void func_00100B60();

int *func_002C4D60(void) {
    int *p = &D_00343DC8;
    if (!*p) {
        func_00100B60(p, &D_00325448);
    }
    return p;
}
