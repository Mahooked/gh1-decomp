extern int D_00343B58;
extern int D_00303D10;

extern void func_00100B60();

int *func_0029BD80(void) {
    int *p = &D_00343B58;
    if (!*p) {
        func_00100B60(p, &D_00303D10);
    }
    return p;
}
