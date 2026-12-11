extern int D_00343CD8;
extern int D_00312C60;

extern void func_00100B60();

int *func_002AC160(void) {
    int *p = &D_00343CD8;
    if (!*p) {
        func_00100B60(p, &D_00312C60);
    }
    return p;
}
