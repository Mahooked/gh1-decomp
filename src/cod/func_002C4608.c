extern int D_00343DC0;
extern int D_00324AF8;

extern void func_00100B60();

int *func_002C4608(void) {
    int *p = &D_00343DC0;
    if (!*p) {
        func_00100B60(p, &D_00324AF8);
    }
    return p;
}
