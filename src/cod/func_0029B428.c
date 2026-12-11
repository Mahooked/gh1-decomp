extern int D_00343B40;
extern int D_00302370;

extern void func_00100B60();

int *func_0029B428(void) {
    int *p = &D_00343B40;
    if (!*p) {
        func_00100B60(p, &D_00302370);
    }
    return p;
}
