extern int D_00343FB0;
extern int D_0033E3F0;

extern void func_00100B60();

int *func_002E39A8(void) {
    int *p = &D_00343FB0;
    if (!*p) {
        func_00100B60(p, &D_0033E3F0);
    }
    return p;
}
