extern int D_00343D98;
extern int D_003226A0;

extern void func_00100B60();

int *func_002BE058(void) {
    int *p = &D_00343D98;
    if (!*p) {
        func_00100B60(p, &D_003226A0);
    }
    return p;
}
