extern int D_00343E10;
extern int D_0032A3F0;

extern void func_00100B60();

int *func_002CFAD8(void) {
    int *p = &D_00343E10;
    if (!*p) {
        func_00100B60(p, &D_0032A3F0);
    }
    return p;
}
