extern int D_0042D2E0;
extern int D_0031A0D0;
extern int D_0031A0E0;

extern void func_002C25A8();
extern void func_00100B18();

int *func_002B4B78(void) {
    int *p = &D_0042D2E0;
    if (!*p) {
        func_002C25A8();
        func_00100B18(p, &D_0031A0D0, &D_0031A0E0, 1);
    }
    return p;
}
