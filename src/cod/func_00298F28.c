extern int D_00343AE0;
extern int D_002FFAB8;

extern void func_00100B60();

int *func_00298F28(void) {
    int *p = &D_00343AE0;
    if (!*p) {
        func_00100B60(p, &D_002FFAB8);
    }
    return p;
}
