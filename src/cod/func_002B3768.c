extern int D_0042D1E0;
extern int D_00319160;
extern int D_00319168;

extern void func_002B5DB8();
extern void func_00100B18();

int *func_002B3768(void) {
    int *p = &D_0042D1E0;
    if (!*p) {
        func_002B5DB8();
        func_00100B18(p, &D_00319160, &D_00319168, 1);
    }
    return p;
}
