extern int D_00343FF0;
extern int D_00342510;

extern void func_00100B60();

int *func_002E49D0(void) {
    int *p = &D_00343FF0;
    if (!*p) {
        func_00100B60(p, &D_00342510);
    }
    return p;
}
