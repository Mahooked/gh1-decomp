extern int D_00343AC8;
extern int D_002FF498;

extern void func_00100B60();

int *func_002987C8(void) {
    int *p = &D_00343AC8;
    if (!*p) {
        func_00100B60(p, &D_002FF498);
    }
    return p;
}
