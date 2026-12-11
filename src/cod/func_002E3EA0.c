extern int D_00343FC0;
extern int D_0033EA20;

extern void func_00100B60();

int *func_002E3EA0(void) {
    int *p = &D_00343FC0;
    if (!*p) {
        func_00100B60(p, &D_0033EA20);
    }
    return p;
}
