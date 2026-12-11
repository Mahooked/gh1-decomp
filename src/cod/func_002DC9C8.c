extern int D_00343F00;
extern int D_00330C90;

extern void func_00100B60();

int *func_002DC9C8(void) {
    int *p = &D_00343F00;
    if (!*p) {
        func_00100B60(p, &D_00330C90);
    }
    return p;
}
