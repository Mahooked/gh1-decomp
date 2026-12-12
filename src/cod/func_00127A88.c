extern int func_0022B3F0();
extern int func_001DB118();
extern int func_001B2F20();
extern int func_0022AC10();
extern int func_00236C20();
extern char D_002EDBBC[];

int func_00127A88(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v3;
    int v4;
    int v5;
    loc_FFFFFFC0 = *((int *)((int)&D_002EDBBC));
    func_0022B3F0(p1, &loc_FFFFFFC0, 0x4, p3);
    func_001DB118(p0, p1);
    func_001B2F20((p0 + 0xC0), p1);
    v3 = func_0022AC10(p1, (p0 + 0x12C));
    v4 = func_0022AC10(v3, (p0 + 0x120));
    v5 = func_00236C20(v4, *((int *)(char *)((p0 + 0x124))));
    return v5;
}
