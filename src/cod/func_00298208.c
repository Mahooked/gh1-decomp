extern int D_00343AB0;
extern int D_002FE8B8;

extern void func_00100B60();

int *func_00298208(void) {
    int *p = &D_00343AB0;
    if (!*p) {
        func_00100B60(p, &D_002FE8B8);
    }
    return p;
}
