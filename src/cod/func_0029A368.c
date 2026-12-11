extern int D_00343B30;
extern int D_00301528;

extern void func_00100B60();

int *func_0029A368(void) {
    int *p = &D_00343B30;
    if (!*p) {
        func_00100B60(p, &D_00301528);
    }
    return p;
}
