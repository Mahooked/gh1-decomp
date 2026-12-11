extern int D_0042C2E8;
extern int D_00304050;
extern int D_00304060;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029C028(void) {
    int *p = &D_0042C2E8;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00304050, &D_00304060, 2);
    }
    return p;
}
