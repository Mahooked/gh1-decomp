extern int D_0042C948;
extern int D_0030B8E8;
extern int D_0030B8F8;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A34F8(void) {
    int *p = &D_0042C948;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030B8E8, &D_0030B8F8, 1);
    }
    return p;
}
