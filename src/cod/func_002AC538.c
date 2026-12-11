extern int D_0042CDF8;
extern int D_00313C18;
extern int D_00313C30;

extern void func_002B0678();
extern void func_00100B18();

int *func_002AC538(void) {
    int *p = &D_0042CDF8;
    if (!*p) {
        func_002B0678();
        func_00100B18(p, &D_00313C18, &D_00313C30, 1);
    }
    return p;
}
