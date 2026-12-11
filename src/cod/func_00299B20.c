extern int D_00343B18;
extern int D_003008F8;

extern void func_00100B60();

int *func_00299B20(void) {
    int *p = &D_00343B18;
    if (!*p) {
        func_00100B60(p, &D_003008F8);
    }
    return p;
}
