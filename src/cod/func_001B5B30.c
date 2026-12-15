extern float func_0022B3F0(int, int, int, int);
extern float func_001AC060(int, int);
extern float func_00236C20(int, int);
extern int func_002B6D60(int, int);
extern float func_002B6E60(int, int);
extern char D_002F1BFC[];

float func_001B5B30(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v3;
    float v6;
    int ph_a1;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = p1;
    loc_FFFFFFB0 = *((int *)((int)&D_002F1BFC));
    func_0022B3F0(s1, &loc_FFFFFFB0, 0x4, p3);
    func_001AC060(s0, s1);
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s0 + 0x24))) == 0x0)) goto L_15;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s0 + 0x24))) + 0x0)));
L_15:
    func_00236C20(s1, ph_a1);
    v3 = func_002B6D60(s1, (s0 + 0x4C));
    s2 = v3;
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s0 + 0x5C))) == 0x0)) goto L_1F;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s0 + 0x5C))) + 0x0)));
L_1F:
    func_00236C20(s2, ph_a1);
    func_002B6D60(s2, (s0 + 0x2C));
    v6 = func_002B6E60(s1, (s0 + 0x3C));
    return v6;
}
