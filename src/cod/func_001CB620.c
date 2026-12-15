extern float func_0022B3F0(int, int, int, int);
extern float func_001B2F20(int, int);
extern float func_00236C20(int, int);
extern float func_002C1F48(int, int);
extern char D_002F1C28[];

float func_001CB620(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    float v3;
    int ph_a1;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    loc_FFFFFFC0 = *((int *)((int)&D_002F1C28));
    func_0022B3F0(s0, &loc_FFFFFFC0, 0x4, p3);
    func_001B2F20(s1, s0);
    ph_a1 = 0x0;
    if ((*((int *)(char *)((s1 + 0x40))) == 0x0)) goto L_14;
    ph_a1 = *((int *)(char *)((*((int *)(char *)((s1 + 0x40))) + 0x0)));
L_14:
    func_00236C20(s0, ph_a1);
    v3 = func_002C1F48(s0, (s1 + 0x48));
    return v3;
}
