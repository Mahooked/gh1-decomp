extern int D_00343D00;
extern int D_00314680;

extern void func_00100B60();

int *func_002AE018(void) {
    int *p = &D_00343D00;
    if (!*p) {
        func_00100B60(p, &D_00314680);
    }
    return p;
}
