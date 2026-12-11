extern int D_0042CD88;
extern int D_003144D0;
extern int D_0042CED0;

extern void func_002B08A8();
extern void func_00100B40();

int *func_002ADF00(void) {
    int *p = &D_0042CD88;
    if (!*p) {
        func_002B08A8();
        func_00100B40(p, &D_003144D0, &D_0042CED0);
    }
    return p;
}
