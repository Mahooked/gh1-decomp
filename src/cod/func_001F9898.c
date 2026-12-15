extern float func_0022B3F0(int, int, int, int);
extern float func_001AC060(int, int);
extern float func_00236C20(int, int);
extern int func_002C9CE8(int, int);
extern int func_002C9E78(int, int);
extern float func_002CA038(int, int);
extern char D_002F1C8C[];

float func_001F9898(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v3;
    int v4;
    float v6;
    int ph_a1;
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    loc_FFFFFFC0 = *((int *)((int)&D_002F1C8C));
    func_0022B3F0(s1, &loc_FFFFFFC0, 0x4, p3);
    func_001AC060(s0, s1);
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s0 + 0x24))) == 0x0)) goto L_14;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s0 + 0x24))) + 0x0)));
L_14:
    func_00236C20(s1, ph_a1);
    v3 = func_002C9CE8(s1, (s0 + 0x2C));
    v4 = func_002C9E78(v3, (s0 + 0x3C));
    func_002CA038(v4, (s0 + 0x4C));
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s0 + 0x5C))) == 0x0)) goto L_23;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s0 + 0x5C))) + 0x0)));
L_23:
    v6 = func_00236C20(s1, ph_a1);
    return v6;
}
