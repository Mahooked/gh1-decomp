extern int D_00343CA0;
extern int D_00311D58;

extern void func_00100B60();

int *func_002AAB58(void) {
    int *p = &D_00343CA0;
    if (!*p) {
        func_00100B60(p, &D_00311D58);
    }
    return p;
}
