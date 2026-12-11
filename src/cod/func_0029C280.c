extern int D_00343B60;
extern int D_00304238;

extern void func_00100B60();

int *func_0029C280(void) {
    int *p = &D_00343B60;
    if (!*p) {
        func_00100B60(p, &D_00304238);
    }
    return p;
}
