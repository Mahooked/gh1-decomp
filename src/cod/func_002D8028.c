extern int D_00343E90;
extern int D_0032C790;

extern void func_00100B60();

int *func_002D8028(void) {
    int *p = &D_00343E90;
    if (!*p) {
        func_00100B60(p, &D_0032C790);
    }
    return p;
}
