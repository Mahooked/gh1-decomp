extern int D_00343F10;
extern int D_00334A00;

extern void func_00100B60();

int *func_002E00E0(void) {
    int *p = &D_00343F10;
    if (!*p) {
        func_00100B60(p, &D_00334A00);
    }
    return p;
}
