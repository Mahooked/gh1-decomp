extern int D_00343B50;
extern int D_00303410;

extern void func_00100B60();

int *func_0029B8B0(void) {
    int *p = &D_00343B50;
    if (!*p) {
        func_00100B60(p, &D_00303410);
    }
    return p;
}
