extern int D_00343C00;
extern int D_0030A350;

extern void func_00100B60();

int *func_002A26B0(void) {
    int *p = &D_00343C00;
    if (!*p) {
        func_00100B60(p, &D_0030A350);
    }
    return p;
}
