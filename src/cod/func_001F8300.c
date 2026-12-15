extern float func_0022B3F0(int, int, int, int);
extern float func_001AC060(int, int);
extern float func_00236C20(int, int);
extern int func_002B6D60(int, int);
extern char D_002F1C84[];

float func_001F8300(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v3;
    float v4;
    int ph_a1;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    loc_FFFFFFC0 = *((int *)((int)&D_002F1C84));
    func_0022B3F0(s0, &loc_FFFFFFC0, 0x4, p3);
    func_001AC060(s1, s0);
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s1 + 0x24))) == 0x0)) goto L_14;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s1 + 0x24))) + 0x0)));
L_14:
    func_00236C20(s0, ph_a1);
    v3 = func_002B6D60(s0, (s1 + 0x2C));
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s1 + 0x3C))) == 0x0)) goto L_1D;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s1 + 0x3C))) + 0x0)));
L_1D:
    v4 = func_00236C20(v3, ph_a1);
    return v4;
}
