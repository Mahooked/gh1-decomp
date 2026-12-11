extern int D_00343AE8;
extern int D_002FFB28;

extern void func_00100B60();

int *func_00299138(void) {
    int *p = &D_00343AE8;
    if (!*p) {
        func_00100B60(p, &D_002FFB28);
    }
    return p;
}
