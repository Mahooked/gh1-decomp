extern int D_00343C50;
extern int D_0030E538;

extern void func_00100B60();

int *func_002A5728(void) {
    int *p = &D_00343C50;
    if (!*p) {
        func_00100B60(p, &D_0030E538);
    }
    return p;
}
