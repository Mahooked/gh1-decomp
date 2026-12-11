extern int D_00343D30;
extern int D_003180D8;

extern void func_00100B60();

int *func_002B3230(void) {
    int *p = &D_00343D30;
    if (!*p) {
        func_00100B60(p, &D_003180D8);
    }
    return p;
}
