extern int D_0042D2F0;
extern int D_00323798;
extern int D_003237A8;

extern void func_002B64B8();
extern void func_00100B18();

int *func_002C25A8(void) {
    int *p = &D_0042D2F0;
    if (!*p) {
        func_002B64B8();
        func_00100B18(p, &D_00323798, &D_003237A8, 1);
    }
    return p;
}
