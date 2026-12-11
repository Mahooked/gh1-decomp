extern int D_00343B98;
extern int D_00306250;

extern void func_00100B60();

int *func_0029D9B8(void) {
    int *p = &D_00343B98;
    if (!*p) {
        func_00100B60(p, &D_00306250);
    }
    return p;
}
