extern int D_0042CA18;
extern int D_0030D738;
extern int D_0030D748;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A47E8(void) {
    int *p = &D_0042CA18;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030D738, &D_0030D748, 1);
    }
    return p;
}
