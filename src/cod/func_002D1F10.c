extern int D_00343E28;
extern int D_0032B528;

extern void func_00100B60();

int *func_002D1F10(void) {
    int *p = &D_00343E28;
    if (!*p) {
        func_00100B60(p, &D_0032B528);
    }
    return p;
}
