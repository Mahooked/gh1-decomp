extern int D_0042CD78;
extern int D_00311F30;
extern int D_0042CD88;

extern void func_002ADF00();
extern void func_00100B40();

int *func_002AABD8(void) {
    int *p = &D_0042CD78;
    if (!*p) {
        func_002ADF00();
        func_00100B40(p, &D_00311F30, &D_0042CD88);
    }
    return p;
}
