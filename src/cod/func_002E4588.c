extern int D_00343FE8;
extern int D_00341E88;

extern void func_00100B60();

int *func_002E4588(void) {
    int *p = &D_00343FE8;
    if (!*p) {
        func_00100B60(p, &D_00341E88);
    }
    return p;
}
