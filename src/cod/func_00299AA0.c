extern int D_00343B08;
extern int D_003008C8;

extern void func_00100B60();

int *func_00299AA0(void) {
    int *p = &D_00343B08;
    if (!*p) {
        func_00100B60(p, &D_003008C8);
    }
    return p;
}
