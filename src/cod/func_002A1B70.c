extern int D_0042C7A8;
extern int D_00309598;
extern int D_003095B0;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A1B70(void) {
    int *p = &D_0042C7A8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00309598, &D_003095B0, 1);
    }
    return p;
}
