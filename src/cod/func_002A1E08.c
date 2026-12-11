extern int D_0042C7F8;
extern int D_00309AA8;
extern int D_00309AB8;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A1E08(void) {
    int *p = &D_0042C7F8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00309AA8, &D_00309AB8, 1);
    }
    return p;
}
