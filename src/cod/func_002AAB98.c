extern int D_00343CA8;
extern int D_00311D78;

extern void func_00100B60();

int *func_002AAB98(void) {
    int *p = &D_00343CA8;
    if (!*p) {
        func_00100B60(p, &D_00311D78);
    }
    return p;
}
