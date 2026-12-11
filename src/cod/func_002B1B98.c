extern int D_00343D20;
extern int D_00317C70;

extern void func_00100B60();

int *func_002B1B98(void) {
    int *p = &D_00343D20;
    if (!*p) {
        func_00100B60(p, &D_00317C70);
    }
    return p;
}
