extern int D_00343DF0;
extern int D_003281F0;

extern void func_00100B60();

int *func_002CC8E0(void) {
    int *p = &D_00343DF0;
    if (!*p) {
        func_00100B60(p, &D_003281F0);
    }
    return p;
}
