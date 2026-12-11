extern int D_0042C378;
extern int D_00304A48;
extern int D_00304A58;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029C568(void) {
    int *p = &D_0042C378;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00304A48, &D_00304A58, 2);
    }
    return p;
}
