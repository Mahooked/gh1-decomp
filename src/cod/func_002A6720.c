extern int D_00343C68;
extern int D_0030FCB8;

extern void func_00100B60();

int *func_002A6720(void) {
    int *p = &D_00343C68;
    if (!*p) {
        func_00100B60(p, &D_0030FCB8);
    }
    return p;
}
