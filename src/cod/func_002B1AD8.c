extern int D_00343D28;
extern int D_00317D40;

extern void func_00100B60();

int *func_002B1AD8(void) {
    int *p = &D_00343D28;
    if (!*p) {
        func_00100B60(p, &D_00317D40);
    }
    return p;
}
