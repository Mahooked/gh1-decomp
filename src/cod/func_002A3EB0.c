extern int D_00343C28;
extern int D_0030C960;

extern void func_00100B60();

int *func_002A3EB0(void) {
    int *p = &D_00343C28;
    if (!*p) {
        func_00100B60(p, &D_0030C960);
    }
    return p;
}
