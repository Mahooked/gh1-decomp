extern int D_00343B10;
extern int D_003008E8;

extern void func_00100B60();

int *func_00299AE0(void) {
    int *p = &D_00343B10;
    if (!*p) {
        func_00100B60(p, &D_003008E8);
    }
    return p;
}
