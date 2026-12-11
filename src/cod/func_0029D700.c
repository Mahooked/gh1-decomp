extern int D_0042C4D8;
extern int D_00306078;
extern int D_00306088;

extern void func_002CF268();
extern void func_00100B18();

int *func_0029D700(void) {
    int *p = &D_0042C4D8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00306078, &D_00306088, 1);
    }
    return p;
}
