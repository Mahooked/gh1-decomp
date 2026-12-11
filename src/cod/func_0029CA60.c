extern int D_00343B68;
extern int D_003052A8;

extern void func_00100B60();

int *func_0029CA60(void) {
    int *p = &D_00343B68;
    if (!*p) {
        func_00100B60(p, &D_003052A8);
    }
    return p;
}
