extern int D_0042BE88;
extern int D_002FE918;
extern int D_002FE928;

extern void func_002CF268();
extern void func_00100B18();

int *func_002982C0(void) {
    int *p = &D_0042BE88;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_002FE918, &D_002FE928, 1);
    }
    return p;
}
