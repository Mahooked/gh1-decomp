extern int D_00343B38;
extern int D_003016A0;

extern void func_00100B60();

int *func_0029A4C0(void) {
    int *p = &D_00343B38;
    if (!*p) {
        func_00100B60(p, &D_003016A0);
    }
    return p;
}
