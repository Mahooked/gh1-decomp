extern int D_00343CB0;
extern int D_00312430;

extern void func_00100B60();

int *func_002AB198(void) {
    int *p = &D_00343CB0;
    if (!*p) {
        func_00100B60(p, &D_00312430);
    }
    return p;
}
