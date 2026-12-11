extern int D_00343F98;
extern int D_0033DFC8;

extern void func_00100B60();

int *func_002E3260(void) {
    int *p = &D_00343F98;
    if (!*p) {
        func_00100B60(p, &D_0033DFC8);
    }
    return p;
}
