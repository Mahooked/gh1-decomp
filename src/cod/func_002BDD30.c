extern int D_0042CB38;
extern int D_003224F0;
extern int D_00322500;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002BDD30(void) {
    int *p = &D_0042CB38;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_003224F0, &D_00322500, 1);
    }
    return p;
}
