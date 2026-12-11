extern int D_00343B70;
extern int D_003054B8;

extern void func_00100B60();

int *func_0029CDD8(void) {
    int *p = &D_00343B70;
    if (!*p) {
        func_00100B60(p, &D_003054B8);
    }
    return p;
}
