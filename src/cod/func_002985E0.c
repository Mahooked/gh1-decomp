extern int D_00343A80;
extern int D_002FED60;

extern void func_00100B60();

int *func_002985E0(void) {
    int *p = &D_00343A80;
    if (!*p) {
        func_00100B60(p, &D_002FED60);
    }
    return p;
}
