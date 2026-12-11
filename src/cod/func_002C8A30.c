extern int D_0042D790;
extern int D_003271E0;
extern int D_003271F0;

extern void func_002B64B8();
extern void func_002B55C0();
extern void func_00100B18();

int *func_002C8A30(void) {
    int *p = &D_0042D790;
    if (!*p) {
        func_002B64B8();
        func_002B55C0();
        func_00100B18(p, &D_003271E0, &D_003271F0, 2);
    }
    return p;
}
