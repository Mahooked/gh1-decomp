extern int D_0042CC78;
extern int D_003209A8;
extern int D_003209B8;

extern void func_002B64B8();
extern void func_00100B18();

int *func_002B68B8(void) {
    int *p = &D_0042CC78;
    if (!*p) {
        func_002B64B8();
        func_00100B18(p, &D_003209A8, &D_003209B8, 1);
    }
    return p;
}
