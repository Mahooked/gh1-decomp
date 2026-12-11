extern int D_00343E48;
extern int D_0032BC30;

extern void func_00100B60();

int *func_002D2D20(void) {
    int *p = &D_00343E48;
    if (!*p) {
        func_00100B60(p, &D_0032BC30);
    }
    return p;
}
