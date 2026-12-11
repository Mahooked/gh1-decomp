extern int D_0042C8A8;
extern int D_0030A620;
extern int D_0030A630;

extern void func_002CF268();
extern void func_00100B18();

int *func_002A2830(void) {
    int *p = &D_0042C8A8;
    if (!*p) {
        func_002CF268();
        func_00100B18(p, &D_0030A620, &D_0030A630, 1);
    }
    return p;
}
