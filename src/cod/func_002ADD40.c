extern int D_00343CF0;
extern int D_00314030;

extern void func_00100B60();

int *func_002ADD40(void) {
    int *p = &D_00343CF0;
    if (!*p) {
        func_00100B60(p, &D_00314030);
    }
    return p;
}
