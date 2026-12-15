extern float func_00112130();
extern int func_00106BA0();
extern float func_00106D20();
extern float func_002406A8();
extern float func_00236818();
extern char D_002F6BA0[];

float func_001120C8(int p0, int p1, int p2, int p3) {
    int v1;
    float v4;
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    *((int *)(char *)((s0 + 0x4))) = ((int)&D_002F6BA0);
    func_00112130(p0, p1, p2, p3);
    v1 = func_00106BA0();
    func_00106D20(v1, s0);
    func_002406A8((s0 + 0x20), 0x2);
    v4 = func_00236818(s0, s1);
    return v4;
}
