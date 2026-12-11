extern int D_00343B88;
extern int D_00306238;

extern void func_00100B60();

int *func_0029D938(void) {
    int *p = &D_00343B88;
    if (!*p) {
        func_00100B60(p, &D_00306238);
    }
    return p;
}
