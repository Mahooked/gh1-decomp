extern int D_00343C30;
extern int D_0030D440;

extern void func_00100B60();

int *func_002A47A8(void) {
    int *p = &D_00343C30;
    if (!*p) {
        func_00100B60(p, &D_0030D440);
    }
    return p;
}
