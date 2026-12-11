extern int D_00343B20;
extern int D_00300908;

extern void func_00100B60();

int *func_00299B60(void) {
    int *p = &D_00343B20;
    if (!*p) {
        func_00100B60(p, &D_00300908);
    }
    return p;
}
