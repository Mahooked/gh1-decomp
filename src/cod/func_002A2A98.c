extern int D_00343C08;
extern int D_0030AC70;

extern void func_00100B60();

int *func_002A2A98(void) {
    int *p = &D_00343C08;
    if (!*p) {
        func_00100B60(p, &D_0030AC70);
    }
    return p;
}
