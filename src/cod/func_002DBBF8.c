extern int D_00343EF0;
extern int D_0032FCA0;

extern void func_00100B60();

int *func_002DBBF8(void) {
    int *p = &D_00343EF0;
    if (!*p) {
        func_00100B60(p, &D_0032FCA0);
    }
    return p;
}
