extern int D_00343C80;
extern int D_00310C58;

extern void func_00100B60();

int *func_002A8C38(void) {
    int *p = &D_00343C80;
    if (!*p) {
        func_00100B60(p, &D_00310C58);
    }
    return p;
}
