extern int D_00343AD0;
extern int D_002FF768;

extern void func_00100B60();

int *func_00298CA0(void) {
    int *p = &D_00343AD0;
    if (!*p) {
        func_00100B60(p, &D_002FF768);
    }
    return p;
}
