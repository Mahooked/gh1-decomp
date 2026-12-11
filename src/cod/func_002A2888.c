extern int D_0042C8B8;
extern int D_0030A970;
extern int D_0030A988;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A2888(void) {
    int *p = &D_0042C8B8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030A970, &D_0030A988, 1);
    }
    return p;
}
