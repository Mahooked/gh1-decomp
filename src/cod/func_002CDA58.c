extern int D_00343E00;
extern int D_003285F8;

extern void func_00100B60();

int *func_002CDA58(void) {
    int *p = &D_00343E00;
    if (!*p) {
        func_00100B60(p, &D_003285F8);
    }
    return p;
}
