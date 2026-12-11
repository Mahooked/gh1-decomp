extern int D_00343C38;
extern int D_0030D8F8;

extern void func_00100B60();

int *func_002A4980(void) {
    int *p = &D_00343C38;
    if (!*p) {
        func_00100B60(p, &D_0030D8F8);
    }
    return p;
}
