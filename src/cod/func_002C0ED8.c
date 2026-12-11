extern int D_00343DA0;
extern int D_00322FA8;

extern void func_00100B60();

int *func_002C0ED8(void) {
    int *p = &D_00343DA0;
    if (!*p) {
        func_00100B60(p, &D_00322FA8);
    }
    return p;
}
