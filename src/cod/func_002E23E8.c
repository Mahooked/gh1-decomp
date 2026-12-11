extern int D_00343F40;
extern int D_0033CC80;

extern void func_00100B60();

int *func_002E23E8(void) {
    int *p = &D_00343F40;
    if (!*p) {
        func_00100B60(p, &D_0033CC80);
    }
    return p;
}
