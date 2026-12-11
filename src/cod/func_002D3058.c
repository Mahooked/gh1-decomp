extern int D_00343E58;
extern int D_0032BD18;

extern void func_00100B60();

int *func_002D3058(void) {
    int *p = &D_00343E58;
    if (!*p) {
        func_00100B60(p, &D_0032BD18);
    }
    return p;
}
