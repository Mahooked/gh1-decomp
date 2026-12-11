extern int D_0042C718;
extern int D_00309138;
extern int D_00309150;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A15B0(void) {
    int *p = &D_0042C718;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00309138, &D_00309150, 1);
    }
    return p;
}
