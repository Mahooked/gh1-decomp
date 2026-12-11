extern int D_00343DA8;
extern int D_00322FE0;

extern void func_00100B60();

int *func_002C0F18(void) {
    int *p = &D_00343DA8;
    if (!*p) {
        func_00100B60(p, &D_00322FE0);
    }
    return p;
}
