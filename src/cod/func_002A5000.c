extern int D_00343C48;
extern int D_0030DF20;

extern void func_00100B60();

int *func_002A5000(void) {
    int *p = &D_00343C48;
    if (!*p) {
        func_00100B60(p, &D_0030DF20);
    }
    return p;
}
