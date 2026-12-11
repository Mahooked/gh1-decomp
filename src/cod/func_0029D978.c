extern int D_00343B90;
extern int D_00306240;

extern void func_00100B60();

int *func_0029D978(void) {
    int *p = &D_00343B90;
    if (!*p) {
        func_00100B60(p, &D_00306240);
    }
    return p;
}
