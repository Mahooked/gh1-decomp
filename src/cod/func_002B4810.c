extern int D_0042D2B0;
extern int D_00319CC0;
extern int D_00319CD0;

extern void func_002B68B8();
extern void func_00100B18();

int *func_002B4810(void) {
    int *p = &D_0042D2B0;
    if (!*p) {
        func_002B68B8();
        func_00100B18(p, &D_00319CC0, &D_00319CD0, 1);
    }
    return p;
}
