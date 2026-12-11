extern int D_00343DE0;
extern int D_00326538;

extern void func_00100B60();

int *func_002C8108(void) {
    int *p = &D_00343DE0;
    if (!*p) {
        func_00100B60(p, &D_00326538);
    }
    return p;
}
