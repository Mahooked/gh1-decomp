extern int D_00343DB0;
extern int D_003232B8;

extern void func_00100B60();

int *func_002C1B48(void) {
    int *p = &D_00343DB0;
    if (!*p) {
        func_00100B60(p, &D_003232B8);
    }
    return p;
}
