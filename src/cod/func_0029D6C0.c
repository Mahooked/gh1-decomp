extern int D_00343B80;
extern int D_00305D78;

extern void func_00100B60();

int *func_0029D6C0(void) {
    int *p = &D_00343B80;
    if (!*p) {
        func_00100B60(p, &D_00305D78);
    }
    return p;
}
