extern int D_0042D040;
extern int D_00316D68;
extern int D_00316D78;

extern void func_00298130();
extern void func_002ADF00();
extern void func_00100B18();

int *func_002B07A0(void) {
    int *p = &D_0042D040;
    if (!*p) {
        func_00298130();
        func_002ADF00();
        func_00100B18(p, &D_00316D68, &D_00316D78, 2);
    }
    return p;
}
