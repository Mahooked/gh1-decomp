extern int D_00343C70;
extern int D_0030FDD8;

extern void func_00100B60();

int *func_002A6760(void) {
    int *p = &D_00343C70;
    if (!*p) {
        func_00100B60(p, &D_0030FDD8);
    }
    return p;
}
