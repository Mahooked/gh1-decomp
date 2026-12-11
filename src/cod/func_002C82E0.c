extern int D_0042C788;
extern int D_00326718;
extern int D_00326728;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_002B55C0();
extern void func_00100B18();

int *func_002C82E0(void) {
    int *p = &D_0042C788;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_002B55C0();
        func_00100B18(p, &D_00326718, &D_00326728, 3);
    }
    return p;
}
