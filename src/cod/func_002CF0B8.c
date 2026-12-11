extern int D_00343E08;
extern int D_00329488;

extern void func_00100B60();

int *func_002CF0B8(void) {
    int *p = &D_00343E08;
    if (!*p) {
        func_00100B60(p, &D_00329488);
    }
    return p;
}
