extern int D_00343E40;
extern int D_0032BAD8;

extern void func_00100B60();

int *func_002D26B8(void) {
    int *p = &D_00343E40;
    if (!*p) {
        func_00100B60(p, &D_0032BAD8);
    }
    return p;
}
