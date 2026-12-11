extern int D_0042DC90;
extern int D_0032C5D0;
extern int D_00343E38;

extern void func_002D2110();
extern void func_00100B40();

int *func_002D4888(void) {
    int *p = &D_0042DC90;
    if (!*p) {
        func_002D2110();
        func_00100B40(p, &D_0032C5D0, &D_00343E38);
    }
    return p;
}
