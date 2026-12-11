extern int D_00343EF8;
extern int D_003302D8;

extern void func_00100B60();

int *func_002DC408(void) {
    int *p = &D_00343EF8;
    if (!*p) {
        func_00100B60(p, &D_003302D8);
    }
    return p;
}
