extern int D_00343D10;
extern int D_00315910;

extern void func_00100B60();

int *func_002AF568(void) {
    int *p = &D_00343D10;
    if (!*p) {
        func_00100B60(p, &D_00315910);
    }
    return p;
}
