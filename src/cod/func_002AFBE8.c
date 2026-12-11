extern int D_00343D18;
extern int D_00315B20;

extern void func_00100B60();

int *func_002AFBE8(void) {
    int *p = &D_00343D18;
    if (!*p) {
        func_00100B60(p, &D_00315B20);
    }
    return p;
}
