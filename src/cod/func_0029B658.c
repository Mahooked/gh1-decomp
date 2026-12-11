extern int D_0042C208;
extern int D_00303250;
extern int D_0042C268;

extern void func_002CE778();
extern void func_00100B40();

int *func_0029B658(void) {
    int *p = &D_0042C208;
    if (!*p) {
        func_002CE778();
        func_00100B40(p, &D_00303250, &D_0042C268);
    }
    return p;
}
