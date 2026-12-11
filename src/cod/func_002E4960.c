extern int D_00343FF8;
extern int D_00342558;

extern void func_00100B60();

int *func_002E4960(void) {
    int *p = &D_00343FF8;
    if (!*p) {
        func_00100B60(p, &D_00342558);
    }
    return p;
}
