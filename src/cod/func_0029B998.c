extern int D_0042C288;
extern int D_00303640;
extern int D_00303650;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029B998(void) {
    int *p = &D_0042C288;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00303640, &D_00303650, 2);
    }
    return p;
}
