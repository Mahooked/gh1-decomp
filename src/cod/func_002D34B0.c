extern int D_00343E50;
extern int D_0032BE60;

extern void func_00100B60();

int *func_002D34B0(void) {
    int *p = &D_00343E50;
    if (!*p) {
        func_00100B60(p, &D_0032BE60);
    }
    return p;
}
