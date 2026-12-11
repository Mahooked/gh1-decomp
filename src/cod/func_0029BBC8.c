extern int D_0042C2A8;
extern int D_00303BC0;
extern int D_00303BD0;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_00100B18();

int *func_0029BBC8(void) {
    int *p = &D_0042C2A8;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_00100B18(p, &D_00303BC0, &D_00303BD0, 2);
    }
    return p;
}
