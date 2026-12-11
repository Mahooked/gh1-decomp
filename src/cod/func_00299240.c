extern int D_0042BFD8;
extern int D_002FFE08;
extern int D_002FFE18;

extern void func_002CF268();
extern void func_00100B18();

int *func_00299240(void) {
    int *p = &D_0042BFD8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_002FFE08, &D_002FFE18, 1);
    }
    return p;
}
