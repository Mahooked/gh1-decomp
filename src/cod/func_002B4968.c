extern int D_0042D2C0;
extern int D_00319ED0;
extern int D_00319EE0;

extern void func_002C2EB8();
extern void func_00100B18();

int *func_002B4968(void) {
    int *p = &D_0042D2C0;
    if (!*p) {
        func_002C2EB8();
        func_00100B18(p, &D_00319ED0, &D_00319EE0, 1);
    }
    return p;
}
