extern int D_00343F58;
extern int D_0033CEA8;

extern void func_00100B60();

int *func_002E24C8(void) {
    int *p = &D_00343F58;
    if (!*p) {
        func_00100B60(p, &D_0033CEA8);
    }
    return p;
}
