extern int D_00343D88;
extern int D_00322680;

extern void func_00100B60();

int *func_002BDFD8(void) {
    int *p = &D_00343D88;
    if (!*p) {
        func_00100B60(p, &D_00322680);
    }
    return p;
}
