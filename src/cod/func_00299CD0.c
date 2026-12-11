extern int D_0042C0C8;
extern int D_00300DA0;
extern int D_00300DB0;

extern void func_002CF268();
extern void func_00100B18();

int *func_00299CD0(void) {
    int *p = &D_0042C0C8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_00300DA0, &D_00300DB0, 1);
    }
    return p;
}
