extern int D_0042C798;
extern int D_00325D18;
extern int D_00325D28;

extern void func_002B64B8();
extern void func_002B55C0();
extern void func_00100B18();

int *func_002C6030(void) {
    int *p = &D_0042C798;
    if (!*p) {
        func_002B64B8();
        func_002B55C0();
        func_00100B18(p, &D_00325D18, &D_00325D28, 2);
    }
    return p;
}
