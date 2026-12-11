extern int D_0042C918;
extern int D_0030B0E8;
extern int D_0030B0F8;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A3400(void) {
    int *p = &D_0042C918;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030B0E8, &D_0030B0F8, 1);
    }
    return p;
}
