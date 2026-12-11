extern int D_00343DF8;
extern int D_00328238;

extern void func_00100B60();

int *func_002CC920(void) {
    int *p = &D_00343DF8;
    if (!*p) {
        func_00100B60(p, &D_00328238);
    }
    return p;
}
