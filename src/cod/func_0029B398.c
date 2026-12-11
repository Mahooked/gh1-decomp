extern int D_00343B48;
extern int D_00302320;

extern void func_00100B60();

int *func_0029B398(void) {
    int *p = &D_00343B48;
    if (!*p) {
        func_00100B60(p, &D_00302320);
    }
    return p;
}
