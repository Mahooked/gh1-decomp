extern int D_00343E18;
extern int D_0032A8B8;

extern void func_00100B60();

int *func_002D00E8(void) {
    int *p = &D_00343E18;
    if (!*p) {
        func_00100B60(p, &D_0032A8B8);
    }
    return p;
}
