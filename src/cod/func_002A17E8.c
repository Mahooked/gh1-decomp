extern int D_00343BF0;
extern int D_00309330;

extern void func_00100B60();

int *func_002A17E8(void) {
    int *p = &D_00343BF0;
    if (!*p) {
        func_00100B60(p, &D_00309330);
    }
    return p;
}
