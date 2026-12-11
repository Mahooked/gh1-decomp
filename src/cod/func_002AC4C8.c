extern int D_00343CE8;
extern int D_00313C08;

extern void func_00100B60();

int *func_002AC4C8(void) {
    int *p = &D_00343CE8;
    if (!*p) {
        func_00100B60(p, &D_00313C08);
    }
    return p;
}
