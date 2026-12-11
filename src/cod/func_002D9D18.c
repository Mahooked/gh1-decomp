extern int D_00343ED8;
extern int D_0032D678;

extern void func_00100B60();

int *func_002D9D18(void) {
    int *p = &D_00343ED8;
    if (!*p) {
        func_00100B60(p, &D_0032D678);
    }
    return p;
}
