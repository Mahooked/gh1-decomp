extern int D_0042D730;
extern int D_00326A50;
extern int D_00326A60;

extern void func_002B64B8();
extern void func_00100B18();

int *func_002C85A0(void) {
    int *p = &D_0042D730;
    if (!*p) {
        func_002B64B8();
        func_00100B18(p, &D_00326A50, &D_00326A60, 1);
    }
    return p;
}
