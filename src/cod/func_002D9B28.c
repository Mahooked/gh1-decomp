extern int D_00343ED0;
extern int D_0032D618;

extern void func_00100B60();

int *func_002D9B28(void) {
    int *p = &D_00343ED0;
    if (!*p) {
        func_00100B60(p, &D_0032D618);
    }
    return p;
}
