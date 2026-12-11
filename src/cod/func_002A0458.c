extern int D_00343BE0;
extern int D_003084C0;

extern void func_00100B60();

int *func_002A0458(void) {
    int *p = &D_00343BE0;
    if (!*p) {
        func_00100B60(p, &D_003084C0);
    }
    return p;
}
