extern int D_00343D60;
extern int D_00320CF0;

extern void func_00100B60();

int *func_002B82F0(void) {
    int *p = &D_00343D60;
    if (!*p) {
        func_00100B60(p, &D_00320CF0);
    }
    return p;
}
