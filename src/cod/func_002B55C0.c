extern int D_0042D350;
extern int D_0031FD10;
extern int D_0031FD20;

extern void func_002C2858();
extern void func_00100B18();

int *func_002B55C0(void) {
    int *p = &D_0042D350;
    if (!*p) {
        func_002C2858();
        func_00100B18(p, &D_0031FD10, &D_0031FD20, 1);
    }
    return p;
}
