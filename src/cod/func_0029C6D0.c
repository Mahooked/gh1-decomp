extern int D_0042C398;
extern int D_00304E58;
extern int D_00304E68;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029C6D0(void) {
    int *p = &D_0042C398;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00304E58, &D_00304E68, 2);
    }
    return p;
}
