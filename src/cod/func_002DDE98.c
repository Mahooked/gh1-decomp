extern int D_00343A90;
extern int D_00331FC8;

extern void func_00100B60();

int *func_002DDE98(void) {
    int *p = &D_00343A90;
    if (!*p) {
        func_00100B60(p, &D_00331FC8);
    }
    return p;
}
