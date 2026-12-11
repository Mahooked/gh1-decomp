extern int D_00343DD8;
extern int D_00326528;

extern void func_00100B60();

int *func_002C80C8(void) {
    int *p = &D_00343DD8;
    if (!*p) {
        func_00100B60(p, &D_00326528);
    }
    return p;
}
