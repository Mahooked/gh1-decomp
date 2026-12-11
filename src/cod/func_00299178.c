extern int D_00343AF0;
extern int D_002FFB30;

extern void func_00100B60();

int *func_00299178(void) {
    int *p = &D_00343AF0;
    if (!*p) {
        func_00100B60(p, &D_002FFB30);
    }
    return p;
}
