extern int D_0042C3C8;
extern int D_003052E0;
extern int D_003052F0;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_00100B18();

int *func_0029CB10(void) {
    int *p = &D_0042C3C8;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_00100B18(p, &D_003052E0, &D_003052F0, 2);
    }
    return p;
}
