extern int D_00343C18;
extern int D_0030C280;

extern void func_00100B60();

int *func_002A3858(void) {
    int *p = &D_00343C18;
    if (!*p) {
        func_00100B60(p, &D_0030C280);
    }
    return p;
}
