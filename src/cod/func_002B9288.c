extern int D_00343D70;
extern int D_003212C8;

extern void func_00100B60();

int *func_002B9288(void) {
    int *p = &D_00343D70;
    if (!*p) {
        func_00100B60(p, &D_003212C8);
    }
    return p;
}
