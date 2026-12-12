extern int func_0022B3F0();
extern int func_001DB118();
extern int func_001B2F20();
extern int func_0022AC10();
extern char D_002EDBC4[];

int func_00129278(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v3;
    loc_FFFFFFC0 = *((int *)((int)&D_002EDBC4));
    func_0022B3F0(p1, &loc_FFFFFFC0, 0x4, p3);
    func_001DB118(p0, p1);
    func_001B2F20((p0 + 0xC0), p1);
    v3 = func_0022AC10(p1, (p0 + 0x188));
    return v3;
}
