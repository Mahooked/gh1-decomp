extern int D_00343C40;
extern int D_0030DEF0;

extern void func_00100B60();

int *func_002A4F70(void) {
    int *p = &D_00343C40;
    if (!*p) {
        func_00100B60(p, &D_0030DEF0);
    }
    return p;
}
