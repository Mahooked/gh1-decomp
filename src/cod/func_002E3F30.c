extern int D_00343FC8;
extern int D_0033ECF0;

extern void func_00100B60();

int *func_002E3F30(void) {
    int *p = &D_00343FC8;
    if (!*p) {
        func_00100B60(p, &D_0033ECF0);
    }
    return p;
}
