extern int D_00343D58;
extern int D_00320CD8;

extern void func_00100B60();

int *func_002B82B0(void) {
    int *p = &D_00343D58;
    if (!*p) {
        func_00100B60(p, &D_00320CD8);
    }
    return p;
}
