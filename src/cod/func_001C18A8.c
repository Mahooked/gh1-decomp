extern int func_0022B3F0();
extern int func_001AC060();
extern int func_00236C20();
extern int func_002BB670();
extern int func_002B6D60();
extern float func_002BB768(int, int);
extern char D_002F1C18[];

float func_001C18A8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v3;
    float v6;
    int ph_a1;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = p1;
    loc_FFFFFFB0 = *((int *)((int)&D_002F1C18));
    func_0022B3F0(s1, &loc_FFFFFFB0, 0x4, p3);
    func_001AC060(s0, s1);
    func_00236C20(s1, *((int *)(char *)((s0 + 0x24))));
    v3 = func_002BB670(s1, (s0 + 0x2C));
    s2 = v3;
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s0 + 0x40))) == 0x0)) goto L_1C;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s0 + 0x40))) + 0x0)));
L_1C:
    func_00236C20(s2, ph_a1);
    func_002B6D60(s2, (s0 + 0x48));
    v6 = func_002BB768(s1, (s0 + 0x58));
    return v6;
}
