extern int D_00343DD0;
extern int D_00325E58;

extern void func_00100B60();

int *func_002C6200(void) {
    int *p = &D_00343DD0;
    if (!*p) {
        func_00100B60(p, &D_00325E58);
    }
    return p;
}
