extern int D_00343C90;
extern int D_00311CF8;

extern void func_00100B60();

int *func_002AAA88(void) {
    int *p = &D_00343C90;
    if (!*p) {
        func_00100B60(p, &D_00311CF8);
    }
    return p;
}
