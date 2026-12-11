extern int D_0042C958;
extern int D_0030BBA8;
extern int D_0030BBB8;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A3550(void) {
    int *p = &D_0042C958;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030BBA8, &D_0030BBB8, 1);
    }
    return p;
}
