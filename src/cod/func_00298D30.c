extern int D_00343AD8;
extern int D_002FF988;

extern void func_00100B60();

int *func_00298D30(void) {
    int *p = &D_00343AD8;
    if (!*p) {
        func_00100B60(p, &D_002FF988);
    }
    return p;
}
