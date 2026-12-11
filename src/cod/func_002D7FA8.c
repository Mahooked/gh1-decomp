extern int D_00343E80;
extern int D_0032C770;

extern void func_00100B60();

int *func_002D7FA8(void) {
    int *p = &D_00343E80;
    if (!*p) {
        func_00100B60(p, &D_0032C770);
    }
    return p;
}
