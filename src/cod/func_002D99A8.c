extern int D_00343EB0;
extern int D_0032D3E0;

extern void func_00100B60();

int *func_002D99A8(void) {
    int *p = &D_00343EB0;
    if (!*p) {
        func_00100B60(p, &D_0032D3E0);
    }
    return p;
}
