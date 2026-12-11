extern int D_00343F08;
extern int D_00333950;

extern void func_00100B60();

int *func_002DE108(void) {
    int *p = &D_00343F08;
    if (!*p) {
        func_00100B60(p, &D_00333950);
    }
    return p;
}
