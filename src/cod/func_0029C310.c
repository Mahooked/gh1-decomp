extern int D_0042C348;
extern int D_00304570;
extern int D_00304580;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029C310(void) {
    int *p = &D_0042C348;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00304570, &D_00304580, 2);
    }
    return p;
}
