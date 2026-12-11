extern int D_0042C978;
extern int D_0030BFF8;
extern int D_0030C008;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A3680(void) {
    int *p = &D_0042C978;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030BFF8, &D_0030C008, 1);
    }
    return p;
}
