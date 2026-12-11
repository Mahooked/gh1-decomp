extern int D_00343DE8;
extern int D_003281A8;

extern void func_00100B60();

int *func_002CC8A0(void) {
    int *p = &D_00343DE8;
    if (!*p) {
        func_00100B60(p, &D_003281A8);
    }
    return p;
}
