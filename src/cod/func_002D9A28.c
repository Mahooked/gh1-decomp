extern int D_00343EC0;
extern int D_0032D410;

extern void func_00100B60();

int *func_002D9A28(void) {
    int *p = &D_00343EC0;
    if (!*p) {
        func_00100B60(p, &D_0032D410);
    }
    return p;
}
